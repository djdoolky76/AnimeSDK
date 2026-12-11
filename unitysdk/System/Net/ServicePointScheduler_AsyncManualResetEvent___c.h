#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AFB990)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14AFB9D0)
#define SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT___C__SET_B__4_0_OFFSET UNITYSDK_OFFSET(0x14AFB9E0)

namespace System::Net
{
	inline static constexpr unsigned int ServicePointScheduler_AsyncManualResetEvent___c_TypeDefinitionIndex = 50614;

	class ServicePointScheduler_AsyncManualResetEvent___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ServicePointScheduler_AsyncManualResetEvent___c_TypeDefinitionIndex)->GetStaticField(0x277E0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ServicePointScheduler_AsyncManualResetEvent___c_TypeDefinitionIndex)->GetStaticField(0x277E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _Set_b__4_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SERVICEPOINTSCHEDULER_ASYNCMANUALRESETEVENT___C__SET_B__4_0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
