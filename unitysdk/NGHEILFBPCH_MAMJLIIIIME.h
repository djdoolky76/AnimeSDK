#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGHEILFBPCH_JMBOKCIIINO;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define NGHEILFBPCH_MAMJLIIIIME_ACDNMBIDPJE_OFFSET UNITYSDK_OFFSET(0x10D7ADD0)
#define NGHEILFBPCH_MAMJLIIIIME__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7ADC0)

inline static constexpr unsigned int NGHEILFBPCH_MAMJLIIIIME_TypeDefinitionIndex = 47749;

class NGHEILFBPCH_MAMJLIIIIME : public ::System::Object
{
public:
	::NGHEILFBPCH_JMBOKCIIINO* FKJKLFMLNDC; // 0x10
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MAMJLIIIIME__CTOR_OFFSET))(this);
	}

	::System::Void ACDNMBIDPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_MAMJLIIIIME_ACDNMBIDPJE_OFFSET))(this);
	}
};
