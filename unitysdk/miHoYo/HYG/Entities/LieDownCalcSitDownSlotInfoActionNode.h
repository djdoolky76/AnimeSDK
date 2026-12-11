#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities::GameplayEvents { class SitDownEventData; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB1924F0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB1925E0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB192E00)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB1927A0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB193130)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB192C40)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB193260)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xB193080)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB192780)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB193060)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB192790)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB1925D0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB193070)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB193040)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB193120)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LieDownCalcSitDownSlotInfoActionNode_TypeDefinitionIndex = 6553;

	class LieDownCalcSitDownSlotInfoActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* serverSlotId; // 0x38
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::GameplayEvents::SitDownEventData*>* data; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* success; // 0x48
		::miHoYo::HYG::Scripting::InDataEntityPort* avatar; // 0x50
		::miHoYo::HYG::Scripting::InDataEntityPort* seat; // 0x58
		::miHoYo::HYG::Scripting::OutDataQuaternionPort* rot; // 0x60
		::miHoYo::HYG::Scripting::OutDataVector3Port* pos; // 0x68
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* seatSlotId; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNSLOTINFOACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
