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
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xBED9B60)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBED9C90)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xBED9F20)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBEDA440)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBEDA210)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBED9E10)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEDA080)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xBEDA390)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBEDA070)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xBED9E00)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBED9C80)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBED9C40)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBED9C70)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBED9C50)
#define MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEDA430)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ATLPlayActionNode_TypeDefinitionIndex = 11100;

	class ATLPlayActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* pauseAtEnd; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* startTime; // 0x40
		::miHoYo::HYG::Scripting::InDataEntityPort* entity; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* atlTag; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* startBlock; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* overridePlaySpeed; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLPLAYACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
