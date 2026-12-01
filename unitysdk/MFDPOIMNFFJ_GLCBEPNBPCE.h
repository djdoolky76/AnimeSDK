#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define MFDPOIMNFFJ_GLCBEPNBPCE_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0x1564FFD0)
#define MFDPOIMNFFJ_GLCBEPNBPCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1564FFC0)

inline static constexpr unsigned int MFDPOIMNFFJ_GLCBEPNBPCE_TypeDefinitionIndex = 59221;

class MFDPOIMNFFJ_GLCBEPNBPCE : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_GLCBEPNBPCE__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDPOIMNFFJ_GLCBEPNBPCE_INOFLBEADEP_OFFSET))(this);
	}
};
