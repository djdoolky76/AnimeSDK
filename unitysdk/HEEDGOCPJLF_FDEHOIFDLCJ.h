#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HEEDGOCPJLF;
namespace MoleMole { class UIZenkovItemInfoWidgetController_Context; }
namespace UnityEngine::Events { class UnityAction; }

#define HEEDGOCPJLF_FDEHOIFDLCJ_FNJIKIBKLDA_OFFSET UNITYSDK_OFFSET(0x16883A00)
#define HEEDGOCPJLF_FDEHOIFDLCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x168839F0)

inline static constexpr unsigned int HEEDGOCPJLF_FDEHOIFDLCJ_TypeDefinitionIndex = 82109;

class HEEDGOCPJLF_FDEHOIFDLCJ : public ::System::Object
{
public:
	::MoleMole::UIZenkovItemInfoWidgetController_Context* KNBACIKGACE; // 0x10
	::HEEDGOCPJLF* FNBOEMNMCMG; // 0x18
	::UnityEngine::Events::UnityAction* ACMOGFGLMLK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_FDEHOIFDLCJ__CTOR_OFFSET))(this);
	}

	::System::Void FNJIKIBKLDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDGOCPJLF_FDEHOIFDLCJ_FNJIKIBKLDA_OFFSET))(this);
	}
};
