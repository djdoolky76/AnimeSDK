#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BDILGGELING_FLPLCMGAANH__CTOR_OFFSET UNITYSDK_OFFSET(0x18DC6470)

inline static constexpr unsigned int BDILGGELING_FLPLCMGAANH_TypeDefinitionIndex = 46713;

class BDILGGELING_FLPLCMGAANH : public ::System::Object
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x10
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::GameObject* OAJJGKPNIJC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDILGGELING_FLPLCMGAANH__CTOR_OFFSET))(this);
	}
};
