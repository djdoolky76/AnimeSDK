#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System { class String; }

#define BNBHBHHJPDC_BBOLCNJMKAN_OFFSET UNITYSDK_OFFSET(0x126C0C00)
#define BNBHBHHJPDC_LPLCDMCPNDK_OFFSET UNITYSDK_OFFSET(0x126C0A60)
#define BNBHBHHJPDC_NIPCLOHPBNF_OFFSET UNITYSDK_OFFSET(0x126C0F00)
#define BNBHBHHJPDC_OLOIOCDFFDI_OFFSET UNITYSDK_OFFSET(0x126C0680)
#define BNBHBHHJPDC__CTOR_OFFSET UNITYSDK_OFFSET(0x126C0670)

inline static constexpr unsigned int BNBHBHHJPDC_TypeDefinitionIndex = 71754;

class BNBHBHHJPDC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNBHBHHJPDC__CTOR_OFFSET))(this);
	}

	static ::System::Void OLOIOCDFFDI(::System::String*& FCHGCOHPANN, ::JCLOKDEPJPI* EENABEIJDII, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Void(*)(::System::String*&, ::JCLOKDEPJPI*, ::System::Int32))((::PBYTE)hIl2Cpp + BNBHBHHJPDC_OLOIOCDFFDI_OFFSET))(FCHGCOHPANN, EENABEIJDII, IDHKCLCPPFK);
	}

	static ::System::String* LPLCDMCPNDK(::JCLOKDEPJPI* CHFHHPDACPO)
	{
		return ((::System::String*(*)(::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + BNBHBHHJPDC_LPLCDMCPNDK_OFFSET))(CHFHHPDACPO);
	}

	static ::System::String* BBOLCNJMKAN(::JCLOKDEPJPI* CHFHHPDACPO)
	{
		return ((::System::String*(*)(::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + BNBHBHHJPDC_BBOLCNJMKAN_OFFSET))(CHFHHPDACPO);
	}

	static ::System::Void NIPCLOHPBNF(::JCLOKDEPJPI* CHFHHPDACPO)
	{
		return ((::System::Void(*)(::JCLOKDEPJPI*))((::PBYTE)hIl2Cpp + BNBHBHHJPDC_NIPCLOHPBNF_OFFSET))(CHFHHPDACPO);
	}
};
