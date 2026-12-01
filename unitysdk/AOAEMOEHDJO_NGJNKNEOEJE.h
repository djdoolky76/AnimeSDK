#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOAEMOEHDJO;
namespace UnityEngine { class Renderer; }

#define AOAEMOEHDJO_NGJNKNEOEJE_EGIFLAMCPDJ_OFFSET UNITYSDK_OFFSET(0x1D152070)
#define AOAEMOEHDJO_NGJNKNEOEJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D152060)

inline static constexpr unsigned int AOAEMOEHDJO_NGJNKNEOEJE_TypeDefinitionIndex = 57257;

class AOAEMOEHDJO_NGJNKNEOEJE : public ::System::Object
{
public:
	::AOAEMOEHDJO* FNBOEMNMCMG; // 0x10
	::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN; // 0x18
	::System::Boolean BJGBDBGHPAE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_NGJNKNEOEJE__CTOR_OFFSET))(this);
	}

	::System::Void EGIFLAMCPDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOAEMOEHDJO_NGJNKNEOEJE_EGIFLAMCPDJ_OFFSET))(this);
	}
};
