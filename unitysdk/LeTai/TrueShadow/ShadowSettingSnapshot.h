#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace LeTai::TrueShadow { class TrueShadow; }
namespace TMPro { class TMP_Text; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }

#define LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT_CALCHASH_OFFSET UNITYSDK_OFFSET(0x13CFC6F0)
#define LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT_CALCTMPHASH_OFFSET UNITYSDK_OFFSET(0x13CFCF70)
#define LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x13CFCF20)
#define LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CFD280)
#define LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEF2B0)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ShadowSettingSnapshot_TypeDefinitionIndex = 60400;

	class ShadowSettingSnapshot : public ::System::Object
	{
	public:
		// static const ::System::Int32 DIMENSIONS_HASH_STEP = 0x1; // 0x0
		::UnityEngine::Canvas* canvas; // 0x10
		::UnityEngine::RectTransform* canvasRt; // 0x18
		::LeTai::TrueShadow::TrueShadow* shadow; // 0x20
		::System::Single size; // 0x28
		::System::Single canvasScale; // 0x2C
		::System::Int32 hash; // 0x30
		::UnityEngine::Vector2 dimensions; // 0x34
		::UnityEngine::Vector2 canvasRelativeOffset; // 0x3C

		::System::Void _ctor(::LeTai::TrueShadow::TrueShadow* FE414EADE60D3495)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::TrueShadow::TrueShadow*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT__CTOR_OFFSET))(this, FE414EADE60D3495);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 CalcTMPHash(::TMPro::TMP_Text* B683EDE1D4F26F5F)
		{
			return ((::System::Int32(*)(::PVOID, ::TMPro::TMP_Text*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT_CALCTMPHASH_OFFSET))(this, B683EDE1D4F26F5F);
		}

		::System::Void CalcHash()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT_CALCHASH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWSETTINGSNAPSHOT_GETHASHCODE_OFFSET))(this);
		}
	};
}
