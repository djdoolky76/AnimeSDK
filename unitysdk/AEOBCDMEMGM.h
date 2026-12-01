#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APOGJNOCFMF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFLECJCLMOM.h"
#include "unitysdk/JHHOAFFPMGI.h"

class MPIJBDBCBAJ;
class PLBONJPCIBJ;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AEOBCDMEMGM_DLGOKOMPEAO_OFFSET UNITYSDK_OFFSET(0x1D10FF60)
#define AEOBCDMEMGM_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x1D10FAC0)
#define AEOBCDMEMGM_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1D110260)

inline static constexpr unsigned int AEOBCDMEMGM_TypeDefinitionIndex = 65312;

class AEOBCDMEMGM : public ::System::Object
{
public:
	static ::APOGJNOCFMF GNOFNKNJOLE(::JHHOAFFPMGI GJAIDBBKNBF, ::HFLECJCLMOM IKMKIFGMEAL, ::PLBONJPCIBJ* HKJAEAMNIDM, ::System::Collections::Generic::IReadOnlyList_1<::MPIJBDBCBAJ*>* IHJGMKHAFCO)
	{
		return ((::APOGJNOCFMF(*)(::JHHOAFFPMGI, ::HFLECJCLMOM, ::PLBONJPCIBJ*, ::System::Collections::Generic::IReadOnlyList_1<::MPIJBDBCBAJ*>*))((::PBYTE)hIl2Cpp + AEOBCDMEMGM_GNOFNKNJOLE_OFFSET))(GJAIDBBKNBF, IKMKIFGMEAL, HKJAEAMNIDM, IHJGMKHAFCO);
	}

	static ::APOGJNOCFMF NEEPDNJDOEE(::JHHOAFFPMGI GJAIDBBKNBF, ::HFLECJCLMOM IKMKIFGMEAL, ::PLBONJPCIBJ* HKJAEAMNIDM, ::System::Collections::Generic::IReadOnlyList_1<::MPIJBDBCBAJ*>* IHJGMKHAFCO)
	{
		return ((::APOGJNOCFMF(*)(::JHHOAFFPMGI, ::HFLECJCLMOM, ::PLBONJPCIBJ*, ::System::Collections::Generic::IReadOnlyList_1<::MPIJBDBCBAJ*>*))((::PBYTE)hIl2Cpp + AEOBCDMEMGM_NEEPDNJDOEE_OFFSET))(GJAIDBBKNBF, IKMKIFGMEAL, HKJAEAMNIDM, IHJGMKHAFCO);
	}

	static ::MoleMole::Battle::Entity* DLGOKOMPEAO(::HFLECJCLMOM IKMKIFGMEAL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::HFLECJCLMOM))((::PBYTE)hIl2Cpp + AEOBCDMEMGM_DLGOKOMPEAO_OFFSET))(IKMKIFGMEAL);
	}
};
