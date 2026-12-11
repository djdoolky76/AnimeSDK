#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA770A10)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA770AF0)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA770CC0)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA770830)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA770710)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA770610)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7704F0)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xA770C00)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA7704D0)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA7706E0)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA7704E0)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA770CB0)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA7709F0)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA7706F0)
#define MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA770700)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CameraPopStateActionNode_TypeDefinitionIndex = 2936;

	class CameraPopStateActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::String*>* stateName; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* autoGenResult; // 0x40
		::System::Boolean _result; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CAMERAPOPSTATEACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}
	};
}
