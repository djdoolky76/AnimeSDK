#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }

#define IBMMEFIAHEO_LNEPNFMJEOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CED9300)

inline static constexpr unsigned int IBMMEFIAHEO_LNEPNFMJEOH_TypeDefinitionIndex = 51021;

class IBMMEFIAHEO_LNEPNFMJEOH : public ::System::Object
{
public:
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x10
	::UnityEngine::GameObject* HELDMIOBLGL; // 0x18
	::UnityEngine::UI::Image* CCLIFPHMPAC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMMEFIAHEO_LNEPNFMJEOH__CTOR_OFFSET))(this);
	}
};
