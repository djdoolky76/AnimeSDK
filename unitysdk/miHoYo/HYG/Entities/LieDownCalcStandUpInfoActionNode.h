#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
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

#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAE36510)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAE35CA0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAE36600)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAE36870)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAE361A0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAE35EB0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE362F0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xAE360F0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE35E90)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAE35EA0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAE36190)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAE360E0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAE365F0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAE360C0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE36500)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LieDownCalcStandUpInfoActionNode_TypeDefinitionIndex = 5394;

	class LieDownCalcStandUpInfoActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* force; // 0x38
		::miHoYo::HYG::Scripting::OutDataVector3Port* upPos; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* isStandUpFailed; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* slotId; // 0x50
		::miHoYo::HYG::Scripting::InDataEntityPort* owner; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* isPullUpLeft; // 0x60
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* isPrePullSitLeft; // 0x68
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* atlTag; // 0x70
		::miHoYo::HYG::Scripting::InDataEntityPort* seat; // 0x78
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* isPullStandUp; // 0x80
		::miHoYo::HYG::Scripting::OutDataQuaternionPort* upRot; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCSTANDUPINFOACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
