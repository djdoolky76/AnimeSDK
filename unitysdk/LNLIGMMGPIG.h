#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APOGJNOCFMF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFLECJCLMOM.h"

class PLBONJPCIBJ;
namespace MoleMole::Battle { class Entity; }

#define LNLIGMMGPIG_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x169135B0)
#define LNLIGMMGPIG_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x16913870)
#define LNLIGMMGPIG_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x169135A0)
#define LNLIGMMGPIG__CTOR_OFFSET UNITYSDK_OFFSET(0x16913C10)

inline static constexpr unsigned int LNLIGMMGPIG_TypeDefinitionIndex = 59004;

class LNLIGMMGPIG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLIGMMGPIG__CTOR_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLIGMMGPIG_NENCLCNECHM_OFFSET))(this);
	}

	::APOGJNOCFMF GNOFNKNJOLE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HFLECJCLMOM FBFIFFKBIKH, ::PLBONJPCIBJ* HJONGEBNAHE)
	{
		return ((::APOGJNOCFMF(*)(::PVOID, ::MoleMole::Battle::Entity*, ::HFLECJCLMOM, ::PLBONJPCIBJ*))((::PBYTE)hIl2Cpp + LNLIGMMGPIG_GNOFNKNJOLE_OFFSET))(this, GKLLGGAELNG, FBFIFFKBIKH, HJONGEBNAHE);
	}

	::APOGJNOCFMF NEEPDNJDOEE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HFLECJCLMOM FBFIFFKBIKH, ::PLBONJPCIBJ* HJONGEBNAHE)
	{
		return ((::APOGJNOCFMF(*)(::PVOID, ::MoleMole::Battle::Entity*, ::HFLECJCLMOM, ::PLBONJPCIBJ*))((::PBYTE)hIl2Cpp + LNLIGMMGPIG_NEEPDNJDOEE_OFFSET))(this, GKLLGGAELNG, FBFIFFKBIKH, HJONGEBNAHE);
	}
};
