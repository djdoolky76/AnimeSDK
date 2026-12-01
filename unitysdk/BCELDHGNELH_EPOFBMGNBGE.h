#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class AFMDIDNNNFJ;

#define BCELDHGNELH_EPOFBMGNBGE_BALPGBNCCLP_OFFSET UNITYSDK_OFFSET(0x15B2B710)
#define BCELDHGNELH_EPOFBMGNBGE__CTOR_OFFSET UNITYSDK_OFFSET(0x15B2B700)

inline static constexpr unsigned int BCELDHGNELH_EPOFBMGNBGE_TypeDefinitionIndex = 45571;

class BCELDHGNELH_EPOFBMGNBGE : public ::System::Object
{
public:
	::System::Int32 HPPMGPOPGFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_EPOFBMGNBGE__CTOR_OFFSET))(this);
	}

	::System::Boolean BALPGBNCCLP(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AFMDIDNNNFJ*> PPPHGFFPMHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AFMDIDNNNFJ*>))((::PBYTE)hIl2Cpp + BCELDHGNELH_EPOFBMGNBGE_BALPGBNCCLP_OFFSET))(this, PPPHGFFPMHI);
	}
};
