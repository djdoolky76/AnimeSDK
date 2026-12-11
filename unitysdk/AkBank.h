#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkTriggerHandler.h"

namespace AK::Wwise { class Bank; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define AKBANK_AWAKE_OFFSET UNITYSDK_OFFSET(0x6188B90)
#define AKBANK_GET_BANKNAME_OFFSET UNITYSDK_OFFSET(0x61887E0)
#define AKBANK_GET_VALUEGUID_OFFSET UNITYSDK_OFFSET(0x6188880)
#define AKBANK_HANDLEEVENT_1_OFFSET UNITYSDK_OFFSET(0x6188690)
#define AKBANK_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x6188660)
#define AKBANK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x6188CB0)
#define AKBANK_START_OFFSET UNITYSDK_OFFSET(0x61889B0)
#define AKBANK_UNLOADBANK_OFFSET UNITYSDK_OFFSET(0x6188810)
#define AKBANK__CTOR_OFFSET UNITYSDK_OFFSET(0x6188AA0)

inline static constexpr unsigned int AkBank_TypeDefinitionIndex = 60255;

class AkBank : public ::AkTriggerHandler
{
public:
	::AK::Wwise::Bank* data; // 0x38
	::System::Boolean decodeBank; // 0x40
	::System::Boolean overrideLoadSetting; // 0x41
	::System::Boolean loadAsynchronous; // 0x42
	::System::Boolean saveDecodedBank; // 0x43
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Int32>* unloadTriggerList; // 0x48
	::System::String* bankNameInternal; // 0x50
	::Il2CppArray<::System::Byte>* valueGuidInternal; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBANK__CTOR_OFFSET))(this);
	}

	::System::Void HandleEvent()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBANK_HANDLEEVENT_OFFSET))(this);
	}

	::System::Void HandleEvent_1(::UnityEngine::GameObject* B1A56E228351F3E3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKBANK_HANDLEEVENT_1_OFFSET))(this, B1A56E228351F3E3);
	}

	::System::String* get_bankName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBANK_GET_BANKNAME_OFFSET))(this);
	}

	::System::Void UnloadBank(::UnityEngine::GameObject* B1A56E228351F3E3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AKBANK_UNLOADBANK_OFFSET))(this, B1A56E228351F3E3);
	}

	::Il2CppArray<::System::Byte>* get_valueGuid()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBANK_GET_VALUEGUID_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBANK_START_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBANK_AWAKE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBANK_ONDESTROY_OFFSET))(this);
	}
};
