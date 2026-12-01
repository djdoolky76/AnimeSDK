#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define NMHHLCHFCOC_AKPALIBJFNK_LLALGMJGCOD_OFFSET UNITYSDK_OFFSET(0x20E2C4E0)
#define NMHHLCHFCOC_AKPALIBJFNK__CTOR_OFFSET UNITYSDK_OFFSET(0x20E2C4D0)

inline static constexpr unsigned int NMHHLCHFCOC_AKPALIBJFNK_TypeDefinitionIndex = 100641;

class NMHHLCHFCOC_AKPALIBJFNK : public ::System::Object
{
public:
	::UnityEngine::GameObject* AENKGJDGGCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_AKPALIBJFNK__CTOR_OFFSET))(this);
	}

	::System::Void LLALGMJGCOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHHLCHFCOC_AKPALIBJFNK_LLALGMJGCOD_OFFSET))(this);
	}
};
