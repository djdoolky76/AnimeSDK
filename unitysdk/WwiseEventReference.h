#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkBankTypeEnum.h"
#include "unitysdk/WwiseObjectReference.h"
#include "unitysdk/WwiseObjectType.h"

namespace System::Collections { class IEnumerator; }

#define WWISEEVENTREFERENCE_ENABLESEQUENCE_OFFSET UNITYSDK_OFFSET(0x616DCA0)
#define WWISEEVENTREFERENCE_GET_BANKTYPE_OFFSET UNITYSDK_OFFSET(0x616E1B0)
#define WWISEEVENTREFERENCE_GET_WWISEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x616E200)
#define WWISEEVENTREFERENCE_LOADAUTOBANKASYNC_OFFSET UNITYSDK_OFFSET(0x616E020)
#define WWISEEVENTREFERENCE_LOADAUTOBANK_OFFSET UNITYSDK_OFFSET(0x616DFC0)
#define WWISEEVENTREFERENCE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x616D9C0)
#define WWISEEVENTREFERENCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x616DC90)
#define WWISEEVENTREFERENCE_POSTLOADAUTOBANK_OFFSET UNITYSDK_OFFSET(0x616E330)
#define WWISEEVENTREFERENCE_RELOADAUTOBANK_OFFSET UNITYSDK_OFFSET(0x616E520)
#define WWISEEVENTREFERENCE_UNLOADAUTOBANKONSOUNDENGINETERMINATION_OFFSET UNITYSDK_OFFSET(0x616E5B0)
#define WWISEEVENTREFERENCE_UNLOADAUTOBANK_OFFSET UNITYSDK_OFFSET(0x616DC40)
#define WWISEEVENTREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x616D940)

inline static constexpr unsigned int WwiseEventReference_TypeDefinitionIndex = 61355;

class WwiseEventReference : public ::WwiseObjectReference
{
public:
	::System::Boolean IsInUserDefinedSoundBank; // 0x30
	::System::Byte _padding0[0x3];
	::System::UInt32 m_BankID; // 0x34
	::System::Boolean pendingEnable; // 0x38
	::System::Boolean IsAutoBankLoaded; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_ONENABLE_OFFSET))(this);
	}

	::System::Void LoadAutoBank()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_LOADAUTOBANK_OFFSET))(this);
	}

	::AkBankTypeEnum get_BankType()
	{
		return ((::AkBankTypeEnum(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_GET_BANKTYPE_OFFSET))(this);
	}

	::WwiseObjectType get_WwiseObjectType()
	{
		return ((::WwiseObjectType(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_GET_WWISEOBJECTTYPE_OFFSET))(this);
	}

	::System::Collections::IEnumerator* UnloadAutoBank()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_UNLOADAUTOBANK_OFFSET))(this);
	}

	::System::Void LoadAutoBankAsync()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_LOADAUTOBANKASYNC_OFFSET))(this);
	}

	::System::Void PostLoadAutoBank(::System::UInt32 F548D70AA0CA6A10)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_POSTLOADAUTOBANK_OFFSET))(this, F548D70AA0CA6A10);
	}

	::System::Void ReloadAutoBank()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_RELOADAUTOBANK_OFFSET))(this);
	}

	::System::Void UnloadAutoBankOnSoundEngineTermination()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_UNLOADAUTOBANKONSOUNDENGINETERMINATION_OFFSET))(this);
	}

	::System::Void EnableSequence()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + WWISEEVENTREFERENCE_ENABLESEQUENCE_OFFSET))(this);
	}
};
