#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralSubtitlePopWindowController; }
namespace System { class String; }

#define KHCNDJENADM_GANOMNHLMII_HIDE_OFFSET UNITYSDK_OFFSET(0x1A6DB270)
#define KHCNDJENADM_GANOMNHLMII_MNMLCCFPNJD_OFFSET UNITYSDK_OFFSET(0x1A6DB0E0)
#define KHCNDJENADM_GANOMNHLMII_SHOW_OFFSET UNITYSDK_OFFSET(0x1A6DAC70)
#define KHCNDJENADM_GANOMNHLMII__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6DB440)

inline static constexpr unsigned int KHCNDJENADM_GANOMNHLMII_TypeDefinitionIndex = 44948;

class KHCNDJENADM_GANOMNHLMII : public ::System::Object
{
public:
	static ::MoleMole::UIGeneralSubtitlePopWindowController** StaticGet_ELHAFHIMOFN()
	{
		return (::MoleMole::UIGeneralSubtitlePopWindowController**)Il2CppClass::FromTypeDefinitionIndex(KHCNDJENADM_GANOMNHLMII_TypeDefinitionIndex)->GetStaticField(0x46BE0);
	}
	::MoleMole::UIGeneralSubtitlePopWindowController* GLFIMBOOJNM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCNDJENADM_GANOMNHLMII__CTOR_OFFSET))(this);
	}

	::System::Void Show(::System::String* AHBFDDKKGNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KHCNDJENADM_GANOMNHLMII_SHOW_OFFSET))(this, AHBFDDKKGNA);
	}

	::System::Void Hide()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHCNDJENADM_GANOMNHLMII_HIDE_OFFSET))(this);
	}

	static ::System::Void MNMLCCFPNJD(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + KHCNDJENADM_GANOMNHLMII_MNMLCCFPNJD_OFFSET))(PLLKPHJAIAN);
	}
};
