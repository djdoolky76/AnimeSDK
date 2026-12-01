#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define JEHPCDAHGIH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14D93450)
#define JEHPCDAHGIH_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x14D93710)
#define JEHPCDAHGIH__CTOR_OFFSET UNITYSDK_OFFSET(0x14D93320)

inline static constexpr unsigned int JEHPCDAHGIH_TypeDefinitionIndex = 79960;

class JEHPCDAHGIH : public ::System::Object
{
public:
	// static const ::System::String* PEEAIJLLEJB; // 0x0
	// static const ::System::Single MCBFEEEJILD; // 0x0
	::UnityEngine::RectTransform* GAGKBOGDNOO; // 0x10
	::UnityEngine::GameObject* JJNIKDKEBDF; // 0x18
	::System::Action* PNODOFOKAIJ; // 0x20
	::UnityEngine::Vector3 KHDAHHKIHGK; // 0x28

	::System::Void _ctor(::UnityEngine::Transform* IHLDAGIKMKN, ::UnityEngine::Transform* KDGLIEKCDJB, ::UnityEngine::Vector2 MGCHIPOCFEC, ::System::Action* EDHMMANAJPH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::System::Action*))((::PBYTE)hIl2Cpp + JEHPCDAHGIH__CTOR_OFFSET))(this, IHLDAGIKMKN, KDGLIEKCDJB, MGCHIPOCFEC, EDHMMANAJPH);
	}

	::System::Boolean LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEHPCDAHGIH_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHPCDAHGIH_NBKJJDCPCPM_OFFSET))(this);
	}
};
