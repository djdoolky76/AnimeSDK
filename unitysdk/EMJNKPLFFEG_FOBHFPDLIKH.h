#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMJNKPLFFEG_NJKILCIIFFL;

#define EMJNKPLFFEG_FOBHFPDLIKH_DADLDPCILFK_OFFSET UNITYSDK_OFFSET(0x19F426E0)
#define EMJNKPLFFEG_FOBHFPDLIKH__CTOR_OFFSET UNITYSDK_OFFSET(0x19F426D0)

inline static constexpr unsigned int EMJNKPLFFEG_FOBHFPDLIKH_TypeDefinitionIndex = 48856;

class EMJNKPLFFEG_FOBHFPDLIKH : public ::System::Object
{
public:
	::EMJNKPLFFEG_NJKILCIIFFL* FKJKLFMLNDC; // 0x10
	::System::Int32 NBPMAHFGNMI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_FOBHFPDLIKH__CTOR_OFFSET))(this);
	}

	::System::Boolean DADLDPCILFK(::System::Int32 BILBHIDKEDB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_FOBHFPDLIKH_DADLDPCILFK_OFFSET))(this, BILBHIDKEDB);
	}
};
