#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/RestartSetting.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x86ACE80)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x86AD1B0)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x86AD390)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x86AC960)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x86AD7E0)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x86AD610)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86ACFB0)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_REGISTER_OFFSET UNITYSDK_OFFSET(0x86AD520)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0x86AD910)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86AD9C0)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x86AD190)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x86AD9B0)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x86AD1A0)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x86AD180)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x86ACF90)
#define MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86AD9D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int RegisterRestartSettingsNode_TypeDefinitionIndex = 1910;

	class RegisterRestartSettingsNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataEntityPort* inManager; // 0x38
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>* inSetting2; // 0x40
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>* inSetting3; // 0x48
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>* inSetting5; // 0x50
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>* inSetting7; // 0x58
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>* inSetting1; // 0x60
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>* inSetting0; // 0x68
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>* inSetting4; // 0x70
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>* inSetting6; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void Register(::miHoYo::HYG::Entities::Entity E2A7541B53137C75, ::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>* A8E875D4327C2026)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::RestartSetting>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE_REGISTER_OFFSET))(this, E2A7541B53137C75, A8E875D4327C2026);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REGISTERRESTARTSETTINGSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
