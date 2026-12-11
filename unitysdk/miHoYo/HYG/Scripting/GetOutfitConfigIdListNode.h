#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_ADDAVAILABLENPCCONFIGIDS_OFFSET UNITYSDK_OFFSET(0xB043690)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB0430D0)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB042D70)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB043BE0)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB0439E0)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB043360)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0431D0)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB043AE0)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB043530)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_TRYGETNPCCONFIGIDS_OFFSET UNITYSDK_OFFSET(0xB042E80)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB043420)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0430C0)
#define MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB043BD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetOutfitConfigIdListNode_TypeDefinitionIndex = 6001;

	class GetOutfitConfigIdListNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::Generic::List_1<::System::UInt32>*>* outDataResult; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* _output; // 0x30
		::System::Collections::Generic::List_1<::System::UInt32>* npcMediumConfigIds; // 0x38
		::System::Collections::Generic::List_1<::System::UInt32>* npcSmallConfigIds; // 0x40
		::miHoYo::HYG::Scripting::InDataEntityPort* targetEntity; // 0x48
		::System::Collections::Generic::List_1<::System::UInt32>* npcBigConfigIds; // 0x50
		::System::Collections::Generic::List_1<::System::UInt32>* configIds; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE__CTOR_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Boolean TryGetNpcConfigIds(::System::Collections::Generic::List_1<::System::UInt32>*& A857C7ED5E0E2079, ::AvatarShapType& F0A924E90848D284)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::AvatarShapType&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_TRYGETNPCCONFIGIDS_OFFSET))(this, A857C7ED5E0E2079, F0A924E90848D284);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void AddAvailableNpcConfigIds(::System::Collections::Generic::List_1<::System::UInt32>* A857C7ED5E0E2079, ::AvatarShapType F0A924E90848D284)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::AvatarShapType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_ADDAVAILABLENPCCONFIGIDS_OFFSET))(this, A857C7ED5E0E2079, F0A924E90848D284);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETOUTFITCONFIGIDLISTNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
