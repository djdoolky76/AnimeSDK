#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LogType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class NapFireValidationRunner_Report;
namespace NapFire { class NapFireVolume; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Camera; }

#define NAPFIREVALIDATIONRUNNER_AUDIT_OFFSET UNITYSDK_OFFSET(0x214EAE40)
#define NAPFIREVALIDATIONRUNNER_CAPTURE_OFFSET UNITYSDK_OFFSET(0x214EB4B0)
#define NAPFIREVALIDATIONRUNNER_CHECKDENSITY_OFFSET UNITYSDK_OFFSET(0x214EAED0)
#define NAPFIREVALIDATIONRUNNER_FINISH_OFFSET UNITYSDK_OFFSET(0x214ECD20)
#define NAPFIREVALIDATIONRUNNER_GET_RUNNINGAUDIT_OFFSET UNITYSDK_OFFSET(0x214EAD90)
#define NAPFIREVALIDATIONRUNNER_ONLOG_OFFSET UNITYSDK_OFFSET(0x214ECC60)
#define NAPFIREVALIDATIONRUNNER_SET_RUNNINGAUDIT_OFFSET UNITYSDK_OFFSET(0x214EADA0)
#define NAPFIREVALIDATIONRUNNER_START_OFFSET UNITYSDK_OFFSET(0x214EADB0)
#define NAPFIREVALIDATIONRUNNER__CTOR_OFFSET UNITYSDK_OFFSET(0x214ECFA0)

inline static constexpr unsigned int NapFireValidationRunner_TypeDefinitionIndex = 100765;

class NapFireValidationRunner : public ::UnityEngine::MonoBehaviour
{
public:
	::Il2CppArray<::NapFire::NapFireVolume*>* Volumes; // 0x18
	::UnityEngine::Camera* ViewCamera; // 0x20
	::System::Int32 Steps; // 0x28
	::System::Boolean _RunningAudit_k__BackingField; // 0x2C
	::System::Byte _padding0[0x3];
	::NapFireValidationRunner_Report* report; // 0x30
	::System::String* directory; // 0x38
	::System::Boolean finished; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER__CTOR_OFFSET))(this);
	}

	::System::Boolean get_RunningAudit()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_GET_RUNNINGAUDIT_OFFSET))(this);
	}

	::System::Void set_RunningAudit(::System::Boolean value)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_SET_RUNNINGAUDIT_OFFSET))(this, value);
	}

	::System::Collections::IEnumerator* Start()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_START_OFFSET))(this);
	}

	::System::Collections::IEnumerator* Audit()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_AUDIT_OFFSET))(this);
	}

	::System::Void CheckDensity(::NapFire::NapFireVolume* volume)
	{
		return ((::System::Void(*)(::PVOID, ::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_CHECKDENSITY_OFFSET))(this, volume);
	}

	::System::Void Capture(::System::String* label, ::System::Boolean downscale, ::System::Boolean inside, ::System::Boolean occluded)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_CAPTURE_OFFSET))(this, label, downscale, inside, occluded);
	}

	::System::Void OnLog(::System::String* message, ::System::String* stack, ::UnityEngine::LogType type)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::UnityEngine::LogType))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_ONLOG_OFFSET))(this, message, stack, type);
	}

	::System::Void Finish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIREVALIDATIONRUNNER_FINISH_OFFSET))(this);
	}
};
