#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMBCCJABMBE;
namespace MoleMole { class UIZenkovBagRoleWidgetController; }

#define EMBCCJABMBE_IDKJIGLIIBK_DOGOFDNMPBP_OFFSET UNITYSDK_OFFSET(0x17CFAA90)
#define EMBCCJABMBE_IDKJIGLIIBK_KLDPELDENAE_OFFSET UNITYSDK_OFFSET(0x17CFA800)
#define EMBCCJABMBE_IDKJIGLIIBK__CTOR_OFFSET UNITYSDK_OFFSET(0x17CFA7F0)

inline static constexpr unsigned int EMBCCJABMBE_IDKJIGLIIBK_TypeDefinitionIndex = 91372;

class EMBCCJABMBE_IDKJIGLIIBK : public ::System::Object
{
public:
	::EMBCCJABMBE* FNBOEMNMCMG; // 0x10
	::System::Int32 IMABEPIIOFM; // 0x18
	::System::Int32 AKCIJDJKBPC; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_IDKJIGLIIBK__CTOR_OFFSET))(this);
	}

	::System::Void KLDPELDENAE(::MoleMole::UIZenkovBagRoleWidgetController* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovBagRoleWidgetController*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_IDKJIGLIIBK_KLDPELDENAE_OFFSET))(this, DCFGPKLKLCF);
	}

	::System::Void DOGOFDNMPBP(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMBCCJABMBE_IDKJIGLIIBK_DOGOFDNMPBP_OFFSET))(this, IGDADEKCFMG);
	}
};
