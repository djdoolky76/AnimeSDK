#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APOGJNOCFMF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFLECJCLMOM.h"

class PLBONJPCIBJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LNIKFNPLOMO_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x16564960)
#define LNIKFNPLOMO_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x16564D30)
#define LNIKFNPLOMO_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x16564950)
#define LNIKFNPLOMO__CTOR_OFFSET UNITYSDK_OFFSET(0x16565620)

inline static constexpr unsigned int LNIKFNPLOMO_TypeDefinitionIndex = 63299;

class LNIKFNPLOMO : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* EFNCGEAAOPJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIKFNPLOMO__CTOR_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIKFNPLOMO_NENCLCNECHM_OFFSET))(this);
	}

	::APOGJNOCFMF GNOFNKNJOLE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HFLECJCLMOM IKMKIFGMEAL, ::PLBONJPCIBJ* HJONGEBNAHE)
	{
		return ((::APOGJNOCFMF(*)(::PVOID, ::MoleMole::Battle::Entity*, ::HFLECJCLMOM, ::PLBONJPCIBJ*))((::PBYTE)hIl2Cpp + LNIKFNPLOMO_GNOFNKNJOLE_OFFSET))(this, GKLLGGAELNG, IKMKIFGMEAL, HJONGEBNAHE);
	}

	::APOGJNOCFMF NEEPDNJDOEE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HFLECJCLMOM IKMKIFGMEAL, ::PLBONJPCIBJ* HJONGEBNAHE)
	{
		return ((::APOGJNOCFMF(*)(::PVOID, ::MoleMole::Battle::Entity*, ::HFLECJCLMOM, ::PLBONJPCIBJ*))((::PBYTE)hIl2Cpp + LNIKFNPLOMO_NEEPDNJDOEE_OFFSET))(this, GKLLGGAELNG, IKMKIFGMEAL, HJONGEBNAHE);
	}
};
