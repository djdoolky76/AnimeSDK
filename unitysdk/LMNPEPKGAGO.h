#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFHPJEEANJJ.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define LMNPEPKGAGO_MGDHILECJFI_OFFSET UNITYSDK_OFFSET(0x13F5D360)
#define LMNPEPKGAGO_OOCMMIOHAHH_OFFSET UNITYSDK_OFFSET(0x13F5D350)
#define LMNPEPKGAGO__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5D2B0)

inline static constexpr unsigned int LMNPEPKGAGO_TypeDefinitionIndex = 91849;

class LMNPEPKGAGO : public ::System::Exception
{
public:
	::DFHPJEEANJJ _NGANIKMPMGI_k__BackingField; // 0x88

	::System::Void _ctor(::DFHPJEEANJJ PHMDHAPANBN, ::System::String* BCEPDKEODDN, ::System::Exception* PCHMGLMCMLL)
	{
		return ((::System::Void(*)(::PVOID, ::DFHPJEEANJJ, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + LMNPEPKGAGO__CTOR_OFFSET))(this, PHMDHAPANBN, BCEPDKEODDN, PCHMGLMCMLL);
	}

	::DFHPJEEANJJ OOCMMIOHAHH()
	{
		return ((::DFHPJEEANJJ(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNPEPKGAGO_OOCMMIOHAHH_OFFSET))(this);
	}

	::System::Void MGDHILECJFI(::DFHPJEEANJJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DFHPJEEANJJ))((::PBYTE)hIl2Cpp + LMNPEPKGAGO_MGDHILECJFI_OFFSET))(this, HNKPIJBBEMN);
	}
};
