#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHALJIEHPLB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GFPMONBAJIE_JOIKNIAEDNB_OFFSET UNITYSDK_OFFSET(0x13CA0EB0)
#define GFPMONBAJIE_NBEOCLKEBFJ_OFFSET UNITYSDK_OFFSET(0x13CA0950)
#define GFPMONBAJIE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA0940)

inline static constexpr unsigned int GFPMONBAJIE_TypeDefinitionIndex = 96528;

class GFPMONBAJIE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPMONBAJIE__CTOR_OFFSET))(this);
	}

	static ::System::Boolean NBEOCLKEBFJ(::AHALJIEHPLB* HFJCEFNEBBP, ::System::Collections::Generic::List_1<::System::Int32>* DDNHCIGPIDD)
	{
		return ((::System::Boolean(*)(::AHALJIEHPLB*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GFPMONBAJIE_NBEOCLKEBFJ_OFFSET))(HFJCEFNEBBP, DDNHCIGPIDD);
	}

	static ::System::Boolean JOIKNIAEDNB(::AHALJIEHPLB* HFJCEFNEBBP)
	{
		return ((::System::Boolean(*)(::AHALJIEHPLB*))((::PBYTE)hIl2Cpp + GFPMONBAJIE_JOIKNIAEDNB_OFFSET))(HFJCEFNEBBP);
	}
};
