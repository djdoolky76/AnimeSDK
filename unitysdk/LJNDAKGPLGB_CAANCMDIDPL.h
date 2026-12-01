#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LJNDAKGPLGB_CAANCMDIDPL_GKHPGLIDHAM_OFFSET UNITYSDK_OFFSET(0x14DC04D0)
#define LJNDAKGPLGB_CAANCMDIDPL__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC04C0)

inline static constexpr unsigned int LJNDAKGPLGB_CAANCMDIDPL_TypeDefinitionIndex = 75839;

class LJNDAKGPLGB_CAANCMDIDPL : public ::System::Object
{
public:
	::System::Single CLPLAPGIJFC; // 0x10
	::System::Boolean GDNNCNNHOIB; // 0x14
	::System::Boolean GPLEJOLDLJO; // 0x15
	::System::Boolean OMFNLIPGANP; // 0x16

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_CAANCMDIDPL__CTOR_OFFSET))(this);
	}

	::System::Void GKHPGLIDHAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_CAANCMDIDPL_GKHPGLIDHAM_OFFSET))(this);
	}
};
