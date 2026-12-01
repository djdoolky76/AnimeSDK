#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class MonoUITableScrollV2;
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FEJIJAIJFEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBE280)

inline static constexpr unsigned int FEJIJAIJFEO_TypeDefinitionIndex = 49770;

class FEJIJAIJFEO : public ::System::Object
{
public:
	::UnityEngine::Animation* CABNCGEPBNJ; // 0x10
	::UnityEngine::UI::Extension::UILocalizationText* PCMLBGDFFMO; // 0x18
	::UnityEngine::Animation* ALDBBKJDHEK; // 0x20
	::UnityEngine::RectTransform* KHGJDEJLKEJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KCAOIDABPEJ; // 0x30
	::MonoUITableScrollV2* NDMDACPKAEB; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEJIJAIJFEO__CTOR_OFFSET))(this);
	}
};
