#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEANOFBGMBJ.h"
#include "unitysdk/MMDLAKNMHFC.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEOIEPBNDNP_EAMDDPJDCII_OFFSET UNITYSDK_OFFSET(0x1CE72C10)
#define AEOIEPBNDNP_EDNPGMMJNMM_OFFSET UNITYSDK_OFFSET(0x1CE72D60)
#define AEOIEPBNDNP_HNGJCJDCAMM_OFFSET UNITYSDK_OFFSET(0x1CE72CB0)

inline static constexpr unsigned int AEOIEPBNDNP_TypeDefinitionIndex = 61574;

class AEOIEPBNDNP : public ::System::Object
{
public:
	// static const ::System::Int64 PKMIBJNNOOO = 0x3B9AC9FF; // 0x0
	// static const ::System::Int32 HOHJODBPFPL = 0xF; // 0x0

	static ::System::Int64 EAMDDPJDCII(::System::Double NJPLEHPCIOK)
	{
		return ((::System::Int64(*)(::System::Double))((::PBYTE)hIl2Cpp + AEOIEPBNDNP_EAMDDPJDCII_OFFSET))(NJPLEHPCIOK);
	}

	static ::System::Double HNGJCJDCAMM(::System::Double NLABGLIDKBK, ::System::Double ONILCGJLHAI)
	{
		return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + AEOIEPBNDNP_HNGJCJDCAMM_OFFSET))(NLABGLIDKBK, ONILCGJLHAI);
	}

	static ::System::String* EDNPGMMJNMM(::System::Double NJPLEHPCIOK, ::HEANOFBGMBJ OKBPBLMJMAD, ::MMDLAKNMHFC ANBLJDCBDOP)
	{
		return ((::System::String*(*)(::System::Double, ::HEANOFBGMBJ, ::MMDLAKNMHFC))((::PBYTE)hIl2Cpp + AEOIEPBNDNP_EDNPGMMJNMM_OFFSET))(NJPLEHPCIOK, OKBPBLMJMAD, ANBLJDCBDOP);
	}
};
