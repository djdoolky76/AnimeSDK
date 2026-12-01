#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHMONICNFEJ.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CGDNAPFFDCK_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x18F5B260)
#define CGDNAPFFDCK__CTOR_OFFSET UNITYSDK_OFFSET(0x18F5B250)

inline static constexpr unsigned int CGDNAPFFDCK_TypeDefinitionIndex = 86867;

class CGDNAPFFDCK : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::PHMONICNFEJ>* OMNHILKGBLA; // 0x10

	::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::PHMONICNFEJ>*& GLEDNHMEHMC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::PHMONICNFEJ>*&))((::PBYTE)hIl2Cpp + CGDNAPFFDCK__CTOR_OFFSET))(this, GLEDNHMEHMC);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CGDNAPFFDCK_LGOECBNLPOP_OFFSET))(this);
	}
};
