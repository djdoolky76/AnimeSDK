#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APOGJNOCFMF.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFLECJCLMOM.h"

class PLBONJPCIBJ;
namespace MoleMole::Battle { class Entity; }

#define POINKMGOFIC_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x16617350)
#define POINKMGOFIC_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x16617480)
#define POINKMGOFIC_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x16617340)
#define POINKMGOFIC__CTOR_OFFSET UNITYSDK_OFFSET(0x166178E0)

inline static constexpr unsigned int POINKMGOFIC_TypeDefinitionIndex = 58135;

class POINKMGOFIC : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle FLNCJIKDFMI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POINKMGOFIC__CTOR_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POINKMGOFIC_NENCLCNECHM_OFFSET))(this);
	}

	::APOGJNOCFMF GNOFNKNJOLE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HFLECJCLMOM FBFIFFKBIKH, ::PLBONJPCIBJ* HJONGEBNAHE)
	{
		return ((::APOGJNOCFMF(*)(::PVOID, ::MoleMole::Battle::Entity*, ::HFLECJCLMOM, ::PLBONJPCIBJ*))((::PBYTE)hIl2Cpp + POINKMGOFIC_GNOFNKNJOLE_OFFSET))(this, GKLLGGAELNG, FBFIFFKBIKH, HJONGEBNAHE);
	}

	::APOGJNOCFMF NEEPDNJDOEE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HFLECJCLMOM FBFIFFKBIKH, ::PLBONJPCIBJ* HJONGEBNAHE)
	{
		return ((::APOGJNOCFMF(*)(::PVOID, ::MoleMole::Battle::Entity*, ::HFLECJCLMOM, ::PLBONJPCIBJ*))((::PBYTE)hIl2Cpp + POINKMGOFIC_NEEPDNJDOEE_OFFSET))(this, GKLLGGAELNG, FBFIFFKBIKH, HJONGEBNAHE);
	}
};
