#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/MultiShakeBase.h"
#include "unitysdk/SmoothShakePro/SmoothShakeMaterial_ShakeToPreview.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace SmoothShakePro { class PropertyToShake; }
namespace SmoothShakePro { class ShakeBasePreset; }
namespace SmoothShakePro { class Shaker; }
namespace SmoothShakePro { class SmoothShakeMaterialPreset; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class RawImage; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_APPLYPRESETSETTINGS_OFFSET UNITYSDK_OFFSET(0xD8CE100)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_APPLY_OFFSET UNITYSDK_OFFSET(0xD8CC8A0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8CDF00)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_CHECKRENDERER_OFFSET UNITYSDK_OFFSET(0xD8CCE00)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_GETACTIVEMAT_OFFSET UNITYSDK_OFFSET(0xD8CDC30)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0xD8CC930)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8CC640)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_GETSHAKERS_OFFSET UNITYSDK_OFFSET(0xD8CDEF0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_INSTANTIATEMAT_OFFSET UNITYSDK_OFFSET(0xD8CD6C0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_MULTIPLEMATERIALS_OFFSET UNITYSDK_OFFSET(0xD8CD2D0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_RESETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8CD9B0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_SAVEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0xD8CDCC0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_SHAKEPROPERTY_OFFSET UNITYSDK_OFFSET(0xD8CCBB0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_STRIPINSTANCESUFFIX_OFFSET UNITYSDK_OFFSET(0xD8CDFD0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_USEMATERIALFROMRENDERER_OFFSET UNITYSDK_OFFSET(0xD8CC760)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xD8CE040)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeMaterial_TypeDefinitionIndex = 60320;

	class SmoothShakeMaterial : public ::SmoothShakePro::MultiShakeBase
	{
	public:
		::SmoothShakePro::SmoothShakeMaterialPreset* preset; // 0x98
		::System::Boolean useMaterialFromRenderer; // 0xA0
		::System::Byte _padding0[0x7];
		::UnityEngine::Renderer* objectRenderer; // 0xA8
		::UnityEngine::Material* material; // 0xB0
		::UnityEngine::Material* runtimeMaterial; // 0xB8
		::SmoothShakePro::PropertyToShake* propertyToShake; // 0xC0
		::System::Int32 matIndex; // 0xC8
		::UnityEngine::Vector3 startVector; // 0xCC
		::System::Single startFloat; // 0xD8
		::System::Byte _padding1[0x4];
		::UnityEngine::UI::Image* image; // 0xE0
		::UnityEngine::UI::RawImage* rawImage; // 0xE8
		::SmoothShakePro::SmoothShakeMaterial_ShakeToPreview shakeToPreview; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_GETMULTISHAKERS_OFFSET))(this);
		}

		::System::Boolean UseMaterialFromRenderer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_USEMATERIALFROMRENDERER_OFFSET))(this);
		}

		::System::Void Apply(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_APPLY_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Material* GetMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_GETMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Material* InstantiateMat()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_INSTANTIATEMAT_OFFSET))(this);
		}

		::System::Void ResetDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_RESETDEFAULTVALUES_OFFSET))(this);
		}

		::System::Void SaveDefaultValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_SAVEDEFAULTVALUES_OFFSET))(this);
		}

		::UnityEngine::Material* GetActiveMat()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_GETACTIVEMAT_OFFSET))(this);
		}

		::System::Void ShakeProperty(::Il2CppArray<::UnityEngine::Vector3>* E195662459BB85EA, ::SmoothShakePro::PropertyToShake* E4A14B299BA7D990)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*, ::SmoothShakePro::PropertyToShake*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_SHAKEPROPERTY_OFFSET))(this, E195662459BB85EA, E4A14B299BA7D990);
		}

		::Il2CppArray<::SmoothShakePro::Shaker*>* GetShakers()
		{
			return ((::Il2CppArray<::SmoothShakePro::Shaker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_GETSHAKERS_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_AWAKE_OFFSET))(this);
		}

		::System::Boolean MultipleMaterials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_MULTIPLEMATERIALS_OFFSET))(this);
		}

		static ::System::String* StripInstanceSuffix(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_STRIPINSTANCESUFFIX_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Boolean CheckRenderer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_CHECKRENDERER_OFFSET))(this);
		}

		::System::Void ApplyPresetSettings(::SmoothShakePro::ShakeBasePreset* AF64D1F72F963429)
		{
			return ((::System::Void(*)(::PVOID, ::SmoothShakePro::ShakeBasePreset*))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIAL_APPLYPRESETSETTINGS_OFFSET))(this, AF64D1F72F963429);
		}
	};
}
