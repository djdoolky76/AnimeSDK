#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutDataATLBlockInfoPort; }
namespace miHoYo::HYG::Scripting { class OutDataATLStartInfoPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x8E51520)
#define MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x8E515F0)
#define MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x8E50FF0)
#define MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x8E51980)
#define MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x8E50EC0)
#define MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E517B0)
#define MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x8E50D10)
#define MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E51510)
#define MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E517A0)

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int ATLLibraryBreakStateInfoPureNode_TypeDefinitionIndex = 21523;

	class ATLLibraryBreakStateInfoPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataATLBlockInfoPort* activeBlockInfo; // 0x28
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::UInt64>* guid; // 0x30
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* stateTag; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* blockCount; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* modifierTag; // 0x48
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::ATLStateInfo>* stateInfo; // 0x50
		::miHoYo::HYG::Scripting::OutDataATLStartInfoPort* startInfo; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* isValid; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* length; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_ATLLIBRARYBREAKSTATEINFOPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
