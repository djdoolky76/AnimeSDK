#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_NETWORK_NETMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB05A490)
#define MIHOYO_HYG_NETWORK_NETMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB05A4D0)
#define MIHOYO_HYG_NETWORK_NETMANAGER___C__GOBACKHOMEINTERNAL_B__266_3_OFFSET UNITYSDK_OFFSET(0xB05A5C0)
#define MIHOYO_HYG_NETWORK_NETMANAGER___C__GOBACKHOMEINTERNAL_B__266_5_OFFSET UNITYSDK_OFFSET(0xB05A5F0)
#define MIHOYO_HYG_NETWORK_NETMANAGER___C__ONDISCONNECTEDCALLBACK_B__175_1_OFFSET UNITYSDK_OFFSET(0xB05A530)
#define MIHOYO_HYG_NETWORK_NETMANAGER___C__SHOWSERVERSTOP_B__87_0_OFFSET UNITYSDK_OFFSET(0xB05A4E0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager___c_TypeDefinitionIndex = 6026;

	class NetManager___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__175_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NetManager___c_TypeDefinitionIndex)->GetStaticField(0xBA48, 2);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet___9__266_5()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NetManager___c_TypeDefinitionIndex)->GetStaticField(0xBA50, 2);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet___9__266_3()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NetManager___c_TypeDefinitionIndex)->GetStaticField(0xBA58, 2);
		}
		static ::System::Action** StaticGet___9__87_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NetManager___c_TypeDefinitionIndex)->GetStaticField(0xBA60, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NetManager___c_TypeDefinitionIndex)->GetStaticField(0xBA68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void _ShowServerStop_b__87_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__SHOWSERVERSTOP_B__87_0_OFFSET))(this);
		}

		::System::Void _OnDisconnectedCallback_b__175_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__ONDISCONNECTEDCALLBACK_B__175_1_OFFSET))(this);
		}

		::System::Boolean _GoBackHomeInternal_b__266_3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__GOBACKHOMEINTERNAL_B__266_3_OFFSET))(this);
		}

		::System::Boolean _GoBackHomeInternal_b__266_5()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__GOBACKHOMEINTERNAL_B__266_5_OFFSET))(this);
		}
	};
}
