#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALDHIMHNIPP;
class MEPIAAKIHBO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OMJHCCEODFI_KFDMHMLAIEA_OFFSET UNITYSDK_OFFSET(0x15E24960)
#define OMJHCCEODFI_MJHCCDNHDND_OFFSET UNITYSDK_OFFSET(0x15E24A70)
#define OMJHCCEODFI__CTOR_OFFSET UNITYSDK_OFFSET(0x15E249F0)

inline static constexpr unsigned int OMJHCCEODFI_TypeDefinitionIndex = 83926;

class OMJHCCEODFI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MEPIAAKIHBO*>* HGAMBKCBPLK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJHCCEODFI__CTOR_OFFSET))(this);
	}

	::ALDHIMHNIPP* KFDMHMLAIEA(::MEPIAAKIHBO*& EPKLNPCDKIO)
	{
		return ((::ALDHIMHNIPP*(*)(::PVOID, ::MEPIAAKIHBO*&))((::PBYTE)hIl2Cpp + OMJHCCEODFI_KFDMHMLAIEA_OFFSET))(this, EPKLNPCDKIO);
	}

	::ALDHIMHNIPP* MJHCCDNHDND(::MEPIAAKIHBO*& EPKLNPCDKIO)
	{
		return ((::ALDHIMHNIPP*(*)(::PVOID, ::MEPIAAKIHBO*&))((::PBYTE)hIl2Cpp + OMJHCCEODFI_MJHCCDNHDND_OFFSET))(this, EPKLNPCDKIO);
	}
};
