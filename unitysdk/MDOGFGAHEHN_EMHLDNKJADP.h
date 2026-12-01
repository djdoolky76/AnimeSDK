#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CADDILKBBBK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Nap::NapECS { class EcsWorld; }

#define MDOGFGAHEHN_EMHLDNKJADP_FFMENMIFKMG_OFFSET UNITYSDK_OFFSET(0x11D80EB0)
#define MDOGFGAHEHN_EMHLDNKJADP_HKBGMIFGMJA_OFFSET UNITYSDK_OFFSET(0x11D80EE0)
#define MDOGFGAHEHN_EMHLDNKJADP__CTOR_OFFSET UNITYSDK_OFFSET(0x11D80EA0)

inline static constexpr unsigned int MDOGFGAHEHN_EMHLDNKJADP_TypeDefinitionIndex = 66788;

class MDOGFGAHEHN_EMHLDNKJADP : public ::System::Object
{
public:
	::Nap::NapECS::EcsWorld* BPCOEFHKJDL; // 0x10
	::CADDILKBBBK LJGNDFNFGLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_EMHLDNKJADP__CTOR_OFFSET))(this);
	}

	::UnityEngine::Quaternion FFMENMIFKMG()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_EMHLDNKJADP_FFMENMIFKMG_OFFSET))(this);
	}

	::UnityEngine::Vector3 HKBGMIFGMJA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MDOGFGAHEHN_EMHLDNKJADP_HKBGMIFGMJA_OFFSET))(this);
	}
};
