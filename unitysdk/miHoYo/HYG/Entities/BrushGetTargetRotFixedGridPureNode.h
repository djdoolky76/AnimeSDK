#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { class OutDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }

#define MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB71AD80)
#define MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB71A580)
#define MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB71A7C0)
#define MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB71A6D0)
#define MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB71A440)
#define MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB71AA80)
#define MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB71ABD0)
#define MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB71AE80)
#define MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB71A7B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BrushGetTargetRotFixedGridPureNode_TypeDefinitionIndex = 8557;

	class BrushGetTargetRotFixedGridPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataQuaternionPort* rot; // 0x28
		::miHoYo::HYG::Scripting::OutDataVector3Port* fixedPos; // 0x30
		::miHoYo::HYG::Scripting::OutDataQuaternionPort* fixedRot; // 0x38
		::miHoYo::HYG::Scripting::InDataVector3Port* pos; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BRUSHGETTARGETROTFIXEDGRIDPURENODE_CLONE_OFFSET))(this);
		}
	};
}
