#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x9F28F10)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9F2A100)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x9F29260)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9F29560)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9F29F70)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9F28FF0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F29C80)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0x9F29ED0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F29530)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x9F29240)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9F29C70)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9F29540)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9F2A0E0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9F29550)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F29250)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LieDownCalcSitDownInfoActionNode_TypeDefinitionIndex = 23411;

	class LieDownCalcSitDownInfoActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataEntityPort* seat; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* isPullSit; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* isFailed; // 0x48
		::miHoYo::HYG::Scripting::OutDataVector3Port* pullStartPos; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* hasPullLeft; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* seatSlotId; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* serverSlotId; // 0x68
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* isPullLeft; // 0x70
		::miHoYo::HYG::Scripting::OutDataQuaternionPort* pullStartRot; // 0x78
		::miHoYo::HYG::Scripting::InDataEntityPort* owner; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* useSeatSlotId; // 0x88
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* hasPullRight; // 0x90
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* slotId; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSITDOWNINFOACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}
	};
}
