#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/MultiShakeBase.h"
#include "unitysdk/SmoothShakePro/SmoothShakeRigidbody_ShakeToPreview.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class MultiVectorShaker; }
namespace SmoothShakePro { class ShakeBasePreset; }
namespace SmoothShakePro { class Shaker; }
namespace SmoothShakePro { class SmoothShakeRigidbodyPreset; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Rigidbody2D; }
namespace UnityEngine { class Rigidbody; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8C8D20)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_APPLY_OFFSET UNITYSDK_OFFSET(0xD8C8F60)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8C8A30)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8C8E70)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_GETSHAKERS_OFFSET UNITYSDK_OFFSET(0xD8C8740)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_RESETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8C8750)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_SAVEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8C8D10)
#define SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C8760)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeRigidbody_TypeDefinitionIndex = 60299;

	class SmoothShakeRigidbody : public ::SmoothShakePro::MultiShakeBase
	{
	public:
		::SmoothShakePro::SmoothShakeRigidbodyPreset* preset; // 0x98
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* forceShake; // 0xA0
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* torqueShake; // 0xA8
		::SmoothShakePro::SmoothShakeRigidbody_ShakeToPreview shakeToPreview; // 0xB0
		::System::Byte _padding0[0x4];
		::UnityEngine::Rigidbody* rb; // 0xB8
		::UnityEngine::Rigidbody2D* rb2; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::SmoothShakePro::Shaker*>* GetShakers()
		{
			return ((::Il2CppArray<::SmoothShakePro::Shaker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_GETSHAKERS_OFFSET))(this);
		}

		::System::Void ResetDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_RESETDEFAULTVALUES_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_AWAKE_OFFSET))(this);
		}

		::System::Void SaveDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_SAVEDEFAULTVALUES_OFFSET))(this);
		}

		::System::Void ApplyPresetSettings(::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_APPLYPRESETSETTINGS_OFFSET))(this, AF64D1F72F963429);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_GETMULTISHAKERS_OFFSET))(this);
		}

		::System::Void Apply(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODY_APPLY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
