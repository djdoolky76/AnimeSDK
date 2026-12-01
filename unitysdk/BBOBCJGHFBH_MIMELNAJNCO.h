#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LELBNLLKNKE;
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define BBOBCJGHFBH_MIMELNAJNCO_GMCDLMALDOL_OFFSET UNITYSDK_OFFSET(0x14C61480)
#define BBOBCJGHFBH_MIMELNAJNCO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C61470)

inline static constexpr unsigned int BBOBCJGHFBH_MIMELNAJNCO_TypeDefinitionIndex = 45123;

class BBOBCJGHFBH_MIMELNAJNCO : public ::System::Object
{
public:
	::System::Collections::Generic::IList_1<::System::Int32>* PDAPLONAPOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_MIMELNAJNCO__CTOR_OFFSET))(this);
	}

	::System::Void GMCDLMALDOL(::System::Int32 DOGBDAHOBBE, ::LELBNLLKNKE* KJHFLJNBONC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::LELBNLLKNKE*))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_MIMELNAJNCO_GMCDLMALDOL_OFFSET))(this, DOGBDAHOBBE, KJHFLJNBONC);
	}
};
