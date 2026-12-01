#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class MDBEEJMAGHM;
namespace System { template <typename T> class Func_1; }

#define MDBEEJMAGHM_JELCFIIHLAB_JKFMJJILNDI_OFFSET UNITYSDK_OFFSET(0x15A5ED20)
#define MDBEEJMAGHM_JELCFIIHLAB__CTOR_OFFSET UNITYSDK_OFFSET(0x15A5ED10)

inline static constexpr unsigned int MDBEEJMAGHM_JELCFIIHLAB_TypeDefinitionIndex = 41512;

class MDBEEJMAGHM_JELCFIIHLAB : public ::System::Object
{
public:
	::System::Func_1<::System::ValueTuple_2<::System::Single, ::System::Single>>* FBEMPFIEGHH; // 0x10
	::MDBEEJMAGHM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_JELCFIIHLAB__CTOR_OFFSET))(this);
	}

	::System::Void JKFMJJILNDI(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDBEEJMAGHM_JELCFIIHLAB_JKFMJJILNDI_OFFSET))(this, HILCHFMJCHO);
	}
};
