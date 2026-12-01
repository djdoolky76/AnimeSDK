#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define POOPHLJJOKK_IFDGNPOKCAB_GMPPEDFCCEL_OFFSET UNITYSDK_OFFSET(0x1FF9D970)
#define POOPHLJJOKK_IFDGNPOKCAB_LIJIIDFGMIH_OFFSET UNITYSDK_OFFSET(0x1FF9D980)
#define POOPHLJJOKK_IFDGNPOKCAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FF9D960)

inline static constexpr unsigned int POOPHLJJOKK_IFDGNPOKCAB_TypeDefinitionIndex = 96573;

class POOPHLJJOKK_IFDGNPOKCAB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_IFDGNPOKCAB__CTOR_OFFSET))(this);
	}

	::System::Void GMPPEDFCCEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_IFDGNPOKCAB_GMPPEDFCCEL_OFFSET))(this);
	}

	::System::Void LIJIIDFGMIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POOPHLJJOKK_IFDGNPOKCAB_LIJIIDFGMIH_OFFSET))(this);
	}
};
