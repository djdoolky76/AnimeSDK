#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APOGJNOCFMF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFLECJCLMOM.h"

class PLBONJPCIBJ;
namespace MoleMole::Battle { class Entity; }

#define MAOOMBBPCPB_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x131E3EA0)
#define MAOOMBBPCPB_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x131E40C0)
#define MAOOMBBPCPB_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x131E3E90)
#define MAOOMBBPCPB__CTOR_OFFSET UNITYSDK_OFFSET(0x131E4130)

inline static constexpr unsigned int MAOOMBBPCPB_TypeDefinitionIndex = 78329;

class MAOOMBBPCPB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOOMBBPCPB__CTOR_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOOMBBPCPB_NENCLCNECHM_OFFSET))(this);
	}

	::APOGJNOCFMF GNOFNKNJOLE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HFLECJCLMOM FBFIFFKBIKH, ::PLBONJPCIBJ* HJONGEBNAHE)
	{
		return ((::APOGJNOCFMF(*)(::PVOID, ::MoleMole::Battle::Entity*, ::HFLECJCLMOM, ::PLBONJPCIBJ*))((::PBYTE)hIl2Cpp + MAOOMBBPCPB_GNOFNKNJOLE_OFFSET))(this, GKLLGGAELNG, FBFIFFKBIKH, HJONGEBNAHE);
	}

	::APOGJNOCFMF NEEPDNJDOEE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HFLECJCLMOM FBFIFFKBIKH, ::PLBONJPCIBJ* HJONGEBNAHE)
	{
		return ((::APOGJNOCFMF(*)(::PVOID, ::MoleMole::Battle::Entity*, ::HFLECJCLMOM, ::PLBONJPCIBJ*))((::PBYTE)hIl2Cpp + MAOOMBBPCPB_NEEPDNJDOEE_OFFSET))(this, GKLLGGAELNG, FBFIFFKBIKH, HJONGEBNAHE);
	}
};
