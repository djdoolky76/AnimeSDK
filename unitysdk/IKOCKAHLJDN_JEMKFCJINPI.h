#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MKLAIALKOMD;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IKOCKAHLJDN_JEMKFCJINPI_EAHNCACBJDF_OFFSET UNITYSDK_OFFSET(0x1483E990)
#define IKOCKAHLJDN_JEMKFCJINPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1483E980)

inline static constexpr unsigned int IKOCKAHLJDN_JEMKFCJINPI_TypeDefinitionIndex = 53100;

class IKOCKAHLJDN_JEMKFCJINPI : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* BLDNCABHHNN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOCKAHLJDN_JEMKFCJINPI__CTOR_OFFSET))(this);
	}

	::System::Boolean EAHNCACBJDF(::MKLAIALKOMD* MFHIEHEPABP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MKLAIALKOMD*))((::PBYTE)hIl2Cpp + IKOCKAHLJDN_JEMKFCJINPI_EAHNCACBJDF_OFFSET))(this, MFHIEHEPABP);
	}
};
