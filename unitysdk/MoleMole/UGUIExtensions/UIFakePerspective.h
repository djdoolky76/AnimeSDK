#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UGUIExtensions/UIFakePerspectiveBase.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_DCFODNNJPHC_OFFSET UNITYSDK_OFFSET(0x1B0CA400)
#define MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_FCKIBNFHJJM_OFFSET UNITYSDK_OFFSET(0x1B0CA3F0)
#define MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_HHADCGNNBNP_OFFSET UNITYSDK_OFFSET(0x1B0CA430)
#define MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_JJECAGPNHAD_OFFSET UNITYSDK_OFFSET(0x1B0CA440)
#define MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_MLKIJPAOEFE_OFFSET UNITYSDK_OFFSET(0x1B0CA410)
#define MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_NNLFMPOBEBI_OFFSET UNITYSDK_OFFSET(0x1B0CA420)
#define MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_SETUPDATE_OFFSET UNITYSDK_OFFSET(0x1B0CA450)
#define MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0CA4A0)

namespace MoleMole::UGUIExtensions
{
	inline static constexpr unsigned int UIFakePerspective_TypeDefinitionIndex = 83806;

	class UIFakePerspective : public ::MoleMole::UGUIExtensions::UIFakePerspectiveBase
	{
	public:
		::System::Boolean forceImageUVFixOff; // 0x98
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 pointAOffset; // 0x9C
		::UnityEngine::Vector2 pointBOffset; // 0xA4
		::UnityEngine::Vector2 pointCOffset; // 0xAC
		::UnityEngine::Vector2 pointDOffset; // 0xB4
		::System::Boolean updateAlways; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 FCKIBNFHJJM()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_FCKIBNFHJJM_OFFSET))(this);
		}

		::UnityEngine::Vector2 DCFODNNJPHC()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_DCFODNNJPHC_OFFSET))(this);
		}

		::UnityEngine::Vector2 MLKIJPAOEFE()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_MLKIJPAOEFE_OFFSET))(this);
		}

		::UnityEngine::Vector2 NNLFMPOBEBI()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_NNLFMPOBEBI_OFFSET))(this);
		}

		::System::Boolean HHADCGNNBNP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_HHADCGNNBNP_OFFSET))(this);
		}

		::System::Boolean JJECAGPNHAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_JJECAGPNHAD_OFFSET))(this);
		}

		::System::Void SetUpdate(::System::Boolean ENFEAPMMJNM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UGUIEXTENSIONS_UIFAKEPERSPECTIVE_SETUPDATE_OFFSET))(this, ENFEAPMMJNM);
		}
	};
}
