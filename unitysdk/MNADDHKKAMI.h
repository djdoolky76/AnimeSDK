#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class GeneralGraphicQualityProfile; }
namespace System { class String; }

#define MNADDHKKAMI_CIHBHFBHNHF_OFFSET UNITYSDK_OFFSET(0x108493D0)
#define MNADDHKKAMI_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x10849060)
#define MNADDHKKAMI_IDKNNCGCBCB_OFFSET UNITYSDK_OFFSET(0x108490A0)
#define MNADDHKKAMI_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x10849670)
#define MNADDHKKAMI_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x10849340)
#define MNADDHKKAMI__CTOR_OFFSET UNITYSDK_OFFSET(0x10849050)

inline static constexpr unsigned int MNADDHKKAMI_TypeDefinitionIndex = 76891;

class MNADDHKKAMI : public ::System::Object
{
public:
	::MoleMole::GeneralGraphicQualityProfile* NFNNMJJLPDA; // 0x10
	::System::Boolean EIGLLPGCINI; // 0x18

	::System::Void _ctor(::MoleMole::GeneralGraphicQualityProfile* JICDCOKOCOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GeneralGraphicQualityProfile*))((::PBYTE)hIl2Cpp + MNADDHKKAMI__CTOR_OFFSET))(this, JICDCOKOCOG);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNADDHKKAMI_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void IDKNNCGCBCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNADDHKKAMI_IDKNNCGCBCB_OFFSET))(this);
	}

	::System::Void PPGIHGCCHAC(::System::String* GJAIDBBKNBF, ::System::Boolean NNKMOPMLDJI, ::System::Boolean HAKPBJOIAOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MNADDHKKAMI_PPGIHGCCHAC_OFFSET))(this, GJAIDBBKNBF, NNKMOPMLDJI, HAKPBJOIAOC);
	}

	::System::Void CIHBHFBHNHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNADDHKKAMI_CIHBHFBHNHF_OFFSET))(this);
	}

	::System::Void INCCCDJNING(::System::String* GJAIDBBKNBF, ::System::Boolean NNKMOPMLDJI, ::System::Boolean HAKPBJOIAOC, ::System::Boolean HONEKJNEPIC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MNADDHKKAMI_INCCCDJNING_OFFSET))(this, GJAIDBBKNBF, NNKMOPMLDJI, HAKPBJOIAOC, HONEKJNEPIC);
	}
};
