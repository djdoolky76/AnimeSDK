#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJEHPOBNFMP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDCLJHJOOCB_ENNDCMNDMNG_AEICJACAAFB_OFFSET UNITYSDK_OFFSET(0x16027270)
#define FDCLJHJOOCB_ENNDCMNDMNG__CTOR_OFFSET UNITYSDK_OFFSET(0x16027260)

inline static constexpr unsigned int FDCLJHJOOCB_ENNDCMNDMNG_TypeDefinitionIndex = 88624;

class FDCLJHJOOCB_ENNDCMNDMNG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BDKEDCKBFPM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_ENNDCMNDMNG__CTOR_OFFSET))(this);
	}

	::System::Boolean AEICJACAAFB(::EJEHPOBNFMP* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::EJEHPOBNFMP*))((::PBYTE)hIl2Cpp + FDCLJHJOOCB_ENNDCMNDMNG_AEICJACAAFB_OFFSET))(this, FAKOBNJCFFK);
	}
};
