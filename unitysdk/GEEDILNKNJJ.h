#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNOKJNJGMDE.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIButtonBase; }

#define GEEDILNKNJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x197A15C0)

inline static constexpr unsigned int GEEDILNKNJJ_TypeDefinitionIndex = 82072;

class GEEDILNKNJJ : public ::System::Object
{
public:
	::UnityEngine::GameObject* JJJJBEFILHN; // 0x10
	::UnityEngine::UI::Extension::UIButtonBase* NIGGGAHNCIH; // 0x18
	::System::Boolean JNEKDAMKNAN; // 0x20
	::System::Boolean GKPGEBPGCEE; // 0x21
	::System::Boolean IIDPAHFABKB; // 0x22
	::System::Boolean PMBLFGCMKIF; // 0x23
	::System::Boolean BNHHJGCEBDC; // 0x24
	::System::Byte _padding0[0x1];
	::FNOKJNJGMDE DEMGENEFKDH; // 0x26

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEDILNKNJJ__CTOR_OFFSET))(this);
	}
};
