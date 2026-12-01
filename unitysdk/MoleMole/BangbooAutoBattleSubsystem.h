#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

class BCCCNFEIHBA;

#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_GET_NETWORKHANDLER_OFFSET UNITYSDK_OFFSET(0x13627840)
#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13627860)
#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13627AE0)
#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x136278A0)
#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_SET_NETWORKHANDLER_OFFSET UNITYSDK_OFFSET(0x13627850)
#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13627B60)
#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13627B40)
#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13627BA0)
#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13627C30)
#define MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13627CC0)

namespace MoleMole
{
	inline static constexpr unsigned int BangbooAutoBattleSubsystem_TypeDefinitionIndex = 82142;

	class BangbooAutoBattleSubsystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BangbooAutoBattleSubsystem_TypeDefinitionIndex)->GetStaticField(0x112D0);
		}
		::BCCCNFEIHBA* _NetWorkHandler_k__BackingField; // 0x10
		::System::Boolean _networkHandlerCreated; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM__CCTOR_OFFSET))();
		}

		::BCCCNFEIHBA* get_NetWorkHandler()
		{
			return ((::BCCCNFEIHBA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_GET_NETWORKHANDLER_OFFSET))(this);
		}

		::System::Void set_NetWorkHandler(::BCCCNFEIHBA* value)
		{
			return ((::System::Void(*)(::PVOID, ::BCCCNFEIHBA*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_SET_NETWORKHANDLER_OFFSET))(this, value);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOAUTOBATTLESUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
