#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class UIAdataporRectTransform; }

#define MCBDFBCBCCC_EJEBCOMENFJ_OFFSET UNITYSDK_OFFSET(0x761270)
#define MCBDFBCBCCC_HCIDOGKADAG_OFFSET UNITYSDK_OFFSET(0x131E53D0)

inline static constexpr unsigned int MCBDFBCBCCC_TypeDefinitionIndex = 49525;

struct alignas(4) MCBDFBCBCCC
{
	::UnityEngine::Vector2 HGMOHKHBBOP; // 0x10
	::UnityEngine::Vector2 FCLPPAPPDHL; // 0x18
	::UnityEngine::Vector2 HOMDODNJIPH; // 0x20
	::UnityEngine::Vector2 OANLENAOMED; // 0x28
	::UnityEngine::Vector2 EKIJDKDPADL; // 0x30
	::UnityEngine::Vector2 JPEKKMGBGCC; // 0x38

	::System::Void EJEBCOMENFJ(::MoleMole::UIAdataporRectTransform* BFFBGAGACJL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAdataporRectTransform*))((::PBYTE)hIl2Cpp + MCBDFBCBCCC_EJEBCOMENFJ_OFFSET))(this, BFFBGAGACJL);
	}

	/*
	static ::MCBDFBCBCCC HCIDOGKADAG(::MoleMole::UIAdataporRectTransform* BFFBGAGACJL)
	{
		return ((::MCBDFBCBCCC(*)(::MoleMole::UIAdataporRectTransform*))((::PBYTE)hIl2Cpp + MCBDFBCBCCC_HCIDOGKADAG_OFFSET))(BFFBGAGACJL);
	}
	*/
};
