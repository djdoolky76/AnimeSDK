#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

#define UISIZEADAPT_SIZEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xA102D50)
#define UISIZEADAPT_SIZEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA103480)

inline static constexpr unsigned int UISizeAdapt_SizeInfo_TypeDefinitionIndex = 23860;

class UISizeAdapt_SizeInfo : public ::System::Object
{
public:
	::UnityEngine::RectTransform* rect; // 0x10
	::UnityEngine::Vector2 maxSize; // 0x18
	::UnityEngine::Vector2 minSize; // 0x20
	::UnityEngine::Vector2 defSize; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_SIZEINFO__CTOR_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UISIZEADAPT_SIZEINFO_INIT_OFFSET))(this);
	}
};
