#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Light; }

#define MOLEMOLE_LIGHTFADER_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x18CE2B20)
#define MOLEMOLE_LIGHTFADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18CE25E0)
#define MOLEMOLE_LIGHTFADER_HDFHANOLGJM_OFFSET UNITYSDK_OFFSET(0x18CE2E90)
#define MOLEMOLE_LIGHTFADER_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18CE2F20)
#define MOLEMOLE_LIGHTFADER_MJFFEDNAHNC_OFFSET UNITYSDK_OFFSET(0x18CE29A0)
#define MOLEMOLE_LIGHTFADER_NBOBPLHJAPK_OFFSET UNITYSDK_OFFSET(0x18CE2CE0)
#define MOLEMOLE_LIGHTFADER_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18CE2B60)
#define MOLEMOLE_LIGHTFADER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x18CE2710)
#define MOLEMOLE_LIGHTFADER__CTOR_OFFSET UNITYSDK_OFFSET(0x18CE2990)

namespace MoleMole
{
	inline static constexpr unsigned int LightFader_TypeDefinitionIndex = 72493;

	class LightFader : public ::System::Object
	{
	public:
		::UnityEngine::Light* light; // 0x10
		::System::Int32 lightIndex; // 0x18
		::System::Single _origIntensity; // 0x1C
		::System::Single _startIntensity; // 0x20
		::System::Int32 lightInstanceId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTFADER__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTFADER_DISPOSE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTFADER_TOSTRING_OFFSET))(this);
		}

		::System::Void MJFFEDNAHNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTFADER_MJFFEDNAHNC_OFFSET))(this);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTFADER_BAFJFFOCDAC_OFFSET))(this);
		}

		::System::Void OCBKAGJIFII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTFADER_OCBKAGJIFII_OFFSET))(this);
		}

		::System::Void NBOBPLHJAPK(::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTFADER_NBOBPLHJAPK_OFFSET))(this, FMFNCMCILOL);
		}

		::System::Void HDFHANOLGJM(::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTFADER_HDFHANOLGJM_OFFSET))(this, FMFNCMCILOL);
		}

		::System::Void KBMCCJFGBFI(::UnityEngine::Light* BDJHDEEBLNJ, ::System::Int32 KLHHPLJMJDK, ::System::Single CPIIHBBCFNK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_LIGHTFADER_KBMCCJFGBFI_OFFSET))(this, BDJHDEEBLNJ, KLHHPLJMJDK, CPIIHBBCFNK);
		}
	};
}
