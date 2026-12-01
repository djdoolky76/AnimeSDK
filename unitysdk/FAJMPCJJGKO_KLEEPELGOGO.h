#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FAJMPCJJGKO;
namespace System { class Action; }

#define FAJMPCJJGKO_KLEEPELGOGO_FGGPOBOCAMG_OFFSET UNITYSDK_OFFSET(0x1773D960)
#define FAJMPCJJGKO_KLEEPELGOGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1773D950)

inline static constexpr unsigned int FAJMPCJJGKO_KLEEPELGOGO_TypeDefinitionIndex = 90134;

class FAJMPCJJGKO_KLEEPELGOGO : public ::System::Object
{
public:
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Int32 GPMIMBKFHBK; // 0x20
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x24
	::Foundation::ViewObject::GroupMemberIdentifier NPEBDKCKMOI; // 0x30
	::System::Int32 GFMJHCGMEEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_KLEEPELGOGO__CTOR_OFFSET))(this);
	}

	::System::Void FGGPOBOCAMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_KLEEPELGOGO_FGGPOBOCAMG_OFFSET))(this);
	}
};
