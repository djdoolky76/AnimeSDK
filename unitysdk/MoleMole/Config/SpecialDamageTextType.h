#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int SpecialDamageTextType_TypeDefinitionIndex = 81842;

	enum class SpecialDamageTextType : ::System::Int32
	{
		Elec = 10,
		ExtraElementAbnormal = 15,
		Luminize = 26,
		Hiisazu = 4,
		PerfectCounter = 20,
		TotalizeDamage = 14,
		Refringe = 25,
		Wind = 23,
		FireSunbringer = 30,
		HyperCoAttack = 18,
		WindCatalyze = 22,
		Lumen = 24,
		Frostburn = 13,
		EtherInfectionBreak = 17,
		PartDestroy = 11,
		Icebreak = 7,
		WindElementPurified = 28,
		DebtHP = 29,
		None = 0,
		Maim = 27,
		Deflagrate = 1,
		Ether = 8,
		EtherYixuan = 16,
		Strike = 5,
		Icemist = 3,
		Froze = 6,
		StrikeShunguang = 19,
		LifeConversion = 21,
		Disorder = 12,
		Thunderbolt = 2,
		Fire = 9,
	};
}
