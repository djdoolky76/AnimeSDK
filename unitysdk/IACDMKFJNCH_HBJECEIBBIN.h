#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
class NHBDBMHJDCI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IACDMKFJNCH_HBJECEIBBIN_CBLAOMECMMK_OFFSET UNITYSDK_OFFSET(0x19CF73A0)
#define IACDMKFJNCH_HBJECEIBBIN_DGABANANCEL_OFFSET UNITYSDK_OFFSET(0x19CF7340)
#define IACDMKFJNCH_HBJECEIBBIN_NEMMAMGLFCH_OFFSET UNITYSDK_OFFSET(0x19CF7380)
#define IACDMKFJNCH_HBJECEIBBIN__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF7330)

inline static constexpr unsigned int IACDMKFJNCH_HBJECEIBBIN_TypeDefinitionIndex = 52996;

class IACDMKFJNCH_HBJECEIBBIN : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* DJEINAIEINE; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18
	::System::Int32 DDNGDIPBFDC; // 0x20
	::System::Int32 AICHHHJKLDI; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HBJECEIBBIN__CTOR_OFFSET))(this);
	}

	::System::Boolean DGABANANCEL(::NHBDBMHJDCI* CNIDHOJGLNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HBJECEIBBIN_DGABANANCEL_OFFSET))(this, CNIDHOJGLNG);
	}

	::System::Boolean NEMMAMGLFCH(::NHBDBMHJDCI* CNIDHOJGLNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HBJECEIBBIN_NEMMAMGLFCH_OFFSET))(this, CNIDHOJGLNG);
	}

	::System::Boolean CBLAOMECMMK(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HBJECEIBBIN_CBLAOMECMMK_OFFSET))(this, CGCNECKLAHH);
	}
};
