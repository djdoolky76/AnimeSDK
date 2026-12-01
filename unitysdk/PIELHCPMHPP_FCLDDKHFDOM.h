#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PIELHCPMHPP;
namespace UnityEngine::UI::Extension { class UITabButton; }

#define PIELHCPMHPP_FCLDDKHFDOM_EBACDCEKBEC_OFFSET UNITYSDK_OFFSET(0x14C98AA0)
#define PIELHCPMHPP_FCLDDKHFDOM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C98A90)

inline static constexpr unsigned int PIELHCPMHPP_FCLDDKHFDOM_TypeDefinitionIndex = 68985;

class PIELHCPMHPP_FCLDDKHFDOM : public ::System::Object
{
public:
	::PIELHCPMHPP* FNBOEMNMCMG; // 0x10
	::UnityEngine::UI::Extension::UITabButton* FOJIOOKFAGL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELHCPMHPP_FCLDDKHFDOM__CTOR_OFFSET))(this);
	}

	::System::Void EBACDCEKBEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIELHCPMHPP_FCLDDKHFDOM_EBACDCEKBEC_OFFSET))(this);
	}
};
