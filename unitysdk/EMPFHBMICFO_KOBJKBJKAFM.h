#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIUrbanMapPageController; }
namespace UnityEngine { class RectTransform; }

#define EMPFHBMICFO_KOBJKBJKAFM_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x17D00290)
#define EMPFHBMICFO_KOBJKBJKAFM_KGHAKPINOFO_OFFSET UNITYSDK_OFFSET(0x17D001B0)
#define EMPFHBMICFO_KOBJKBJKAFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17D001A0)

inline static constexpr unsigned int EMPFHBMICFO_KOBJKBJKAFM_TypeDefinitionIndex = 83032;

class EMPFHBMICFO_KOBJKBJKAFM : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapPageController* BIHIFKOIDGN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPFHBMICFO_KOBJKBJKAFM__CTOR_OFFSET))(this);
	}

	::System::Boolean KGHAKPINOFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPFHBMICFO_KOBJKBJKAFM_KGHAKPINOFO_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BLFAGGDJACK()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPFHBMICFO_KOBJKBJKAFM_BLFAGGDJACK_OFFSET))(this);
	}
};
