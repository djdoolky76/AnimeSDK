#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkDragDropTriggerHandler.h"

namespace AK::Wwise { class BaseType; }
namespace AK::Wwise { class Switch; }
namespace UnityEngine { class GameObject; }

#define AKSWITCH_AWAKE_OFFSET UNITYSDK_OFFSET(0x61834D0)
#define AKSWITCH_GET_GROUPGUID_OFFSET UNITYSDK_OFFSET(0x61836C0)
#define AKSWITCH_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x61838D0)
#define AKSWITCH_GET_VALUEGUID_OFFSET UNITYSDK_OFFSET(0x6183590)
#define AKSWITCH_GET_VALUEID_OFFSET UNITYSDK_OFFSET(0x61837F0)
#define AKSWITCH_GET_WWISETYPE_OFFSET UNITYSDK_OFFSET(0x6183580)
#define AKSWITCH_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x6183430)
#define AKSWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0x6183850)

inline static constexpr unsigned int AkSwitch_TypeDefinitionIndex = 60242;

class AkSwitch : public ::AkDragDropTriggerHandler
{
public:
	::AK::Wwise::Switch* data; // 0x38
	::System::Int32 valueIdInternal; // 0x40
	::System::Int32 groupIdInternal; // 0x44
	::Il2CppArray<::System::Byte>* valueGuidInternal; // 0x48
	::Il2CppArray<::System::Byte>* groupGuidInternal; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSWITCH__CTOR_OFFSET))(this);
	}

	::System::Void HandleEvent(::UnityEngine::GameObject* B1A56E228351F3E3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKSWITCH_HANDLEEVENT_OFFSET))(this, B1A56E228351F3E3);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSWITCH_AWAKE_OFFSET))(this);
	}

	::AK::Wwise::BaseType* get_WwiseType()
	{
		return ((::AK::Wwise::BaseType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSWITCH_GET_WWISETYPE_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* get_valueGuid()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSWITCH_GET_VALUEGUID_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* get_groupGuid()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSWITCH_GET_GROUPGUID_OFFSET))(this);
	}

	::System::Int32 get_valueID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSWITCH_GET_VALUEID_OFFSET))(this);
	}

	::System::Int32 get_groupID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSWITCH_GET_GROUPID_OFFSET))(this);
	}
};
