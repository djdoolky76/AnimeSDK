#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PECEFGBEACH.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLPCDKFNPEJ_LAGJMEPOHCD_GPJPKAJPFBL_OFFSET UNITYSDK_OFFSET(0x146324C0)
#define DLPCDKFNPEJ_LAGJMEPOHCD__CTOR_OFFSET UNITYSDK_OFFSET(0x146324B0)

inline static constexpr unsigned int DLPCDKFNPEJ_LAGJMEPOHCD_TypeDefinitionIndex = 86025;

class DLPCDKFNPEJ_LAGJMEPOHCD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HPNCLDGBBKL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPCDKFNPEJ_LAGJMEPOHCD__CTOR_OFFSET))(this);
	}

	::System::Int32 GPJPKAJPFBL(::PECEFGBEACH PCFDCCAFEGO, ::PECEFGBEACH MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::PECEFGBEACH, ::PECEFGBEACH))((::PBYTE)hIl2Cpp + DLPCDKFNPEJ_LAGJMEPOHCD_GPJPKAJPFBL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
