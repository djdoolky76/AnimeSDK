#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBase.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class ShakeBasePreset; }
namespace SmoothShakePro { class ShakeIncrement; }
namespace SmoothShakePro { class Shaker; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_ADDINCREMENTS_OFFSET UNITYSDK_OFFSET(0xD8C6300)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8C6760)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_APPLY_OFFSET UNITYSDK_OFFSET(0xD8C6670)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_FORCESTOP_OFFSET UNITYSDK_OFFSET(0xD8C6B50)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_GETSHAKERS_OFFSET UNITYSDK_OFFSET(0xD8C6B40)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_RESETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8C6B20)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_SAVEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8C6B30)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_STARTSHAKE_OFFSET UNITYSDK_OFFSET(0xD8C6680)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_START_OFFSET UNITYSDK_OFFSET(0xD8C62C0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_STOPSHAKE_OFFSET UNITYSDK_OFFSET(0xD8C6770)
#define SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C6850)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeStarter_TypeDefinitionIndex = 60291;

	class SmoothShakeStarter : public ::SmoothShakePro::ShakeBase
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::ShakeIncrement*>* shakeIncrements; // 0x90
		::System::Boolean incrementOnStart; // 0x98
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::SmoothShakePro::ShakeBase*>* shakes; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_START_OFFSET))(this);
		}

		::System::Void Apply(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_APPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void StartShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_STARTSHAKE_OFFSET))(this);
		}

		::System::Void ApplyPresetSettings(::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_APPLYPRESETSETTINGS_OFFSET))(this, AF64D1F72F963429);
		}

		::System::Void StopShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_STOPSHAKE_OFFSET))(this);
		}

		::System::Void ResetDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_RESETDEFAULTVALUES_OFFSET))(this);
		}

		::System::Void SaveDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_SAVEDEFAULTVALUES_OFFSET))(this);
		}

		::Il2CppArray<::SmoothShakePro::Shaker*>* GetShakers()
		{
			return ((::Il2CppArray<::SmoothShakePro::Shaker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_GETSHAKERS_OFFSET))(this);
		}

		::System::Void ForceStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_FORCESTOP_OFFSET))(this);
		}

		::System::Void AddIncrements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKESTARTER_ADDINCREMENTS_OFFSET))(this);
		}
	};
}
