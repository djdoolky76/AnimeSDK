#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define OIMHPMIBBOI_KOCBFOEKJGC__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0F810)

inline static constexpr unsigned int OIMHPMIBBOI_KOCBFOEKJGC_TypeDefinitionIndex = 43161;

class OIMHPMIBBOI_KOCBFOEKJGC : public ::System::Object
{
public:
	::UnityEngine::GameObject* KMPPKHPBMEB; // 0x10
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x18
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMHPMIBBOI_KOCBFOEKJGC__CTOR_OFFSET))(this);
	}
};
