#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class ANBNOOBJMOD;
namespace MoleMole { class UIBaseController; }
namespace System { class EventArgs; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_DANIOOBJPEO_OFFSET UNITYSDK_OFFSET(0x14F17EF0)
#define MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_INIT_OFFSET UNITYSDK_OFFSET(0x14F17E80)
#define MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_JEFAOOCIPDJ_OFFSET UNITYSDK_OFFSET(0x14F18570)
#define MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_JEPJNAPBJNG_OFFSET UNITYSDK_OFFSET(0x14F18B00)
#define MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_JNOHCJOHLNP_OFFSET UNITYSDK_OFFSET(0x14F18D30)
#define MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_KFJJLALLCFL_OFFSET UNITYSDK_OFFSET(0x14F18CF0)
#define MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_OFLKNMOKAFB_OFFSET UNITYSDK_OFFSET(0x14F186C0)
#define MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F18670)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGeneralItemPlatformFuncWrapper_TypeDefinitionIndex = 46463;

	class MonoGeneralItemPlatformFuncWrapper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* NameTrans; // 0x18
		::UnityEngine::UI::Extension::UILocalizationText* Name; // 0x20
		::UnityEngine::Transform* PlatformIDTrans; // 0x28
		::UnityEngine::UI::Extension::UILocalizationText* PlatformOnlineID; // 0x30
		::UnityEngine::UI::Image* PlatformIcon; // 0x38
		::UnityEngine::Transform* PCIDTrans; // 0x40
		::UnityEngine::UI::Extension::UILocalizationText* PCID; // 0x48
		::MoleMole::UIBaseController* OEMMNAHGCIL; // 0x50
		::ANBNOOBJMOD* EKCDDEHPCPG; // 0x58
		::System::Boolean LIHFPOKJNME; // 0x60
		::System::Boolean BJCCCAAJMMM; // 0x61
		::System::Byte _padding0[0x6];
		::UnityEngine::UI::Extension::UILocalizationText* DOCKAKKAALI; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void Init(::MoleMole::UIBaseController* KALKEPJLGIN, ::ANBNOOBJMOD* NIHBKEBEOCF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::ANBNOOBJMOD*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_INIT_OFFSET))(this, KALKEPJLGIN, NIHBKEBEOCF);
		}

		::System::Void JEFAOOCIPDJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_JEFAOOCIPDJ_OFFSET))(this);
		}

		::System::Void DANIOOBJPEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_DANIOOBJPEO_OFFSET))(this);
		}

		::System::Void JEPJNAPBJNG(::System::Boolean PEGFDDFBFIJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_JEPJNAPBJNG_OFFSET))(this, PEGFDDFBFIJ);
		}

		::System::Void OFLKNMOKAFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_OFLKNMOKAFB_OFFSET))(this);
		}

		::System::Void KFJJLALLCFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_KFJJLALLCFL_OFFSET))(this);
		}

		::System::Void JNOHCJOHLNP(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALITEMPLATFORMFUNCWRAPPER_JNOHCJOHLNP_OFFSET))(this, JKPKOLGAMFD);
		}
	};
}
