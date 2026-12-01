#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EPIOMADODPD_AGCIGKMNOAD_OFFSET UNITYSDK_OFFSET(0x1713BA20)
#define EPIOMADODPD_AJAACNGJPIH_OFFSET UNITYSDK_OFFSET(0x1713B950)
#define EPIOMADODPD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1713B910)
#define EPIOMADODPD_DKHCJHIOMOF_OFFSET UNITYSDK_OFFSET(0x1713B9C0)
#define EPIOMADODPD_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x1713B7D0)
#define EPIOMADODPD_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x1713B7C0)
#define EPIOMADODPD_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1713B880)
#define EPIOMADODPD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1713B460)
#define EPIOMADODPD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1713B450)
#define EPIOMADODPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1713B3E0)

inline static constexpr unsigned int EPIOMADODPD_TypeDefinitionIndex = 54077;

class EPIOMADODPD : public ::System::Object
{
public:
	::MoleMole::Vector2Int CIHEKLOGMEM; // 0x10
	::MoleMole::Vector2Int CANDBEOIOBA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIOMADODPD__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::MoleMole::Vector2Int NHCNEIFCCDB, ::MoleMole::Vector2Int AODDGICMDKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Vector2Int, ::MoleMole::Vector2Int))((::PBYTE)hIl2Cpp + EPIOMADODPD__CTOR_1_OFFSET))(this, NHCNEIFCCDB, AODDGICMDKP);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIOMADODPD_TOSTRING_OFFSET))(this);
	}

	::MoleMole::Vector2Int IPKLOLHGFAL()
	{
		return ((::MoleMole::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIOMADODPD_IPKLOLHGFAL_OFFSET))(this);
	}

	::MoleMole::Vector2Int IJKAMPFKDLJ()
	{
		return ((::MoleMole::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIOMADODPD_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIOMADODPD_OCBKAGJIFII_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIOMADODPD_BAFJFFOCDAC_OFFSET))(this);
	}

	::MoleMole::Vector2Int AJAACNGJPIH()
	{
		return ((::MoleMole::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIOMADODPD_AJAACNGJPIH_OFFSET))(this);
	}

	::System::Boolean DKHCJHIOMOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIOMADODPD_DKHCJHIOMOF_OFFSET))(this);
	}

	::EPIOMADODPD* AGCIGKMNOAD(::System::Single NHMAGAIEOOO, ::System::Int32 FEFLDILBLMD)
	{
		return ((::EPIOMADODPD*(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + EPIOMADODPD_AGCIGKMNOAD_OFFSET))(this, NHMAGAIEOOO, FEFLDILBLMD);
	}
};
