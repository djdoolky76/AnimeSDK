#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LimitInputReason.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAC7BE70)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAC7BD00)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xAC7B730)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAC7B9A0)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAC7B8A0)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAC7B480)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC7B5D0)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xAC7BC50)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC7B890)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xAC7B470)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAC7B990)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAC7BCF0)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAC7BE40)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAC7B720)
#define MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC7BE60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveLimitMoveActionNode_TypeDefinitionIndex = 4739;

	class MoveLimitMoveActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* islimit; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::NewMoveCmdType>* moveType; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::LimitInputReason>* reason; // 0x48
		::miHoYo::HYG::Scripting::InDataEntityPort* owner; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVELIMITMOVEACTIONNODE_CLONE_OFFSET))(this);
		}
	};
}
