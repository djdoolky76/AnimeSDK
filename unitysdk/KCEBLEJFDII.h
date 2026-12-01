#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKLGGLNMJLC;
class GPIMOHKHHAA;
namespace MoleMole::Battle { class Entity; }

#define KCEBLEJFDII_FMGJBMDNCLJ_OFFSET UNITYSDK_OFFSET(0x1A0C9C20)
#define KCEBLEJFDII_KNGAKKKKPOB_OFFSET UNITYSDK_OFFSET(0x1A0C9670)

inline static constexpr unsigned int KCEBLEJFDII_TypeDefinitionIndex = 47151;

class KCEBLEJFDII : public ::System::Object
{
public:
	static ::System::Boolean KNGAKKKKPOB(::GPIMOHKHHAA* HBJOMBHDEDL, ::System::Int32 GDNBCIDDGGF, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::CKLGGLNMJLC* HELJMJJLAPJ)
	{
		return ((::System::Boolean(*)(::GPIMOHKHHAA*, ::System::Int32, ::MoleMole::Battle::Entity*, ::CKLGGLNMJLC*))((::PBYTE)hIl2Cpp + KCEBLEJFDII_KNGAKKKKPOB_OFFSET))(HBJOMBHDEDL, GDNBCIDDGGF, GKLLGGAELNG, HELJMJJLAPJ);
	}

	static ::System::Boolean FMGJBMDNCLJ(::GPIMOHKHHAA* HBJOMBHDEDL, ::System::Int32 GDNBCIDDGGF, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::CKLGGLNMJLC* HELJMJJLAPJ)
	{
		return ((::System::Boolean(*)(::GPIMOHKHHAA*, ::System::Int32, ::MoleMole::Battle::Entity*, ::CKLGGLNMJLC*))((::PBYTE)hIl2Cpp + KCEBLEJFDII_FMGJBMDNCLJ_OFFSET))(HBJOMBHDEDL, GDNBCIDDGGF, GKLLGGAELNG, HELJMJJLAPJ);
	}
};
