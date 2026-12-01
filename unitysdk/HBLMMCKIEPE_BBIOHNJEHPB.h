#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class HBLMMCKIEPE;

#define HBLMMCKIEPE_BBIOHNJEHPB_JDOIDHPENCD_OFFSET UNITYSDK_OFFSET(0x18BF6F80)
#define HBLMMCKIEPE_BBIOHNJEHPB__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF6F70)

inline static constexpr unsigned int HBLMMCKIEPE_BBIOHNJEHPB_TypeDefinitionIndex = 93406;

class HBLMMCKIEPE_BBIOHNJEHPB : public ::System::Object
{
public:
	::HBLMMCKIEPE* FNBOEMNMCMG; // 0x10
	::System::Int32 LODGKPNOLLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLMMCKIEPE_BBIOHNJEHPB__CTOR_OFFSET))(this);
	}

	::System::Void JDOIDHPENCD(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + HBLMMCKIEPE_BBIOHNJEHPB_JDOIDHPENCD_OFFSET))(this, DCFGPKLKLCF);
	}
};
