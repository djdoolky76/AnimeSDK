#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define BAKJBFEDLML_FIDFJNELCGJ_OFFSET UNITYSDK_OFFSET(0x17DBC580)
#define BAKJBFEDLML_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x17DBCB30)
#define BAKJBFEDLML_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17DBC860)
#define BAKJBFEDLML_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x17DBC7D0)
#define BAKJBFEDLML_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17DBC770)
#define BAKJBFEDLML_POLFHBBMKBB_OFFSET UNITYSDK_OFFSET(0x17DBC730)
#define BAKJBFEDLML__CTOR_OFFSET UNITYSDK_OFFSET(0x17DBC570)

inline static constexpr unsigned int BAKJBFEDLML_TypeDefinitionIndex = 95550;

class BAKJBFEDLML : public ::System::Object
{
public:
	::UnityEngine::RectTransform* JFFGPHOIOCL; // 0x10
	::UnityEngine::GameObject* FAPKMJFCBGM; // 0x18
	::System::Single JNEEDNNAOCG; // 0x20
	::UnityEngine::Vector2 FEFLDILBLMD; // 0x24
	::System::Single JCNPBHNNIJB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAKJBFEDLML__CTOR_OFFSET))(this);
	}

	::System::Void FIDFJNELCGJ(::UnityEngine::Vector2 GCBPDFOBHAB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BAKJBFEDLML_FIDFJNELCGJ_OFFSET))(this, GCBPDFOBHAB);
	}

	::UnityEngine::GameObject* POLFHBBMKBB()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAKJBFEDLML_POLFHBBMKBB_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAKJBFEDLML_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single HILCHFMJCHO, ::UnityEngine::Vector2 GCBPDFOBHAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + BAKJBFEDLML_LNGEAACMLEP_OFFSET))(this, HILCHFMJCHO, GCBPDFOBHAB);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::GameObject* AENKGJDGGCL, ::UnityEngine::RectTransform* GLAIHHJFEHF, ::UnityEngine::RectTransform* IHLDAGIKMKN, ::UnityEngine::Vector2 PNDDMCAMAOJ, ::System::Single DNHCCJCKOOH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + BAKJBFEDLML_KBMCCJFGBFI_OFFSET))(this, AENKGJDGGCL, GLAIHHJFEHF, IHLDAGIKMKN, PNDDMCAMAOJ, DNHCCJCKOOH);
	}

	::System::Boolean HMEHDBKLDFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAKJBFEDLML_HMEHDBKLDFO_OFFSET))(this);
	}
};
