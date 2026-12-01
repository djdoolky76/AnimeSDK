#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNDDFABHLNG.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class EONBBDACCOI;
class KMLPIFGCNLB;

#define GPCDDNNMINK_IICAPOOGPIC_PDCKOJCGIPN_OFFSET UNITYSDK_OFFSET(0x1A3DDA80)
#define GPCDDNNMINK_IICAPOOGPIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3DDA70)

inline static constexpr unsigned int GPCDDNNMINK_IICAPOOGPIC_TypeDefinitionIndex = 57085;

class GPCDDNNMINK_IICAPOOGPIC : public ::System::Object
{
public:
	::EONBBDACCOI* CLLCLHJPDJM; // 0x10
	::KMLPIFGCNLB* IOJJFJNGDCA; // 0x18
	::BNDDFABHLNG FEJGHKDKIIL; // 0x20
	::System::UInt32 LCDFGINHBCF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCDDNNMINK_IICAPOOGPIC__CTOR_OFFSET))(this);
	}

	::AGNEIAEDJAK* PDCKOJCGIPN()
	{
		return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPCDDNNMINK_IICAPOOGPIC_PDCKOJCGIPN_OFFSET))(this);
	}
};
