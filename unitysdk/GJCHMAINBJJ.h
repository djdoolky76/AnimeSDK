#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIWidgetController; }

#define GJCHMAINBJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1170C5D0)

inline static constexpr unsigned int GJCHMAINBJJ_TypeDefinitionIndex = 64849;

class GJCHMAINBJJ : public ::System::Object
{
public:
	::MoleMole::UIWidgetController* IMBMNDCDCBD; // 0x10
	::LLCDNGJDBDO* OKLOCAOCBJD; // 0x18
	::UnityEngine::Vector2 DPMGKOELAAK; // 0x20
	::UnityEngine::Vector2 OFPKANOIGHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCHMAINBJJ__CTOR_OFFSET))(this);
	}
};
