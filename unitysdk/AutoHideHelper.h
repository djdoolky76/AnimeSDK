#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define AUTOHIDEHELPER_HIDE_OFFSET UNITYSDK_OFFSET(0xBAA5F90)
#define AUTOHIDEHELPER_SHOW_OFFSET UNITYSDK_OFFSET(0xBAA6130)
#define AUTOHIDEHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA62D0)

inline static constexpr unsigned int AutoHideHelper_TypeDefinitionIndex = 9808;

class AutoHideHelper : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* hideObjects; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AUTOHIDEHELPER__CTOR_OFFSET))(this);
	}

	::System::Void Hide()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AUTOHIDEHELPER_HIDE_OFFSET))(this);
	}

	::System::Void Show()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AUTOHIDEHELPER_SHOW_OFFSET))(this);
	}
};
