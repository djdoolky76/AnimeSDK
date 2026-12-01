#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define LIICGIFMIIA_FCDCNDGBCLA_BKAOMALBOFB_OFFSET UNITYSDK_OFFSET(0x1654B380)
#define LIICGIFMIIA_FCDCNDGBCLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1654B370)

inline static constexpr unsigned int LIICGIFMIIA_FCDCNDGBCLA_TypeDefinitionIndex = 45775;

class LIICGIFMIIA_FCDCNDGBCLA : public ::System::Object
{
public:
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_FCDCNDGBCLA__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 BKAOMALBOFB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LIICGIFMIIA_FCDCNDGBCLA_BKAOMALBOFB_OFFSET))(this);
	}
};
