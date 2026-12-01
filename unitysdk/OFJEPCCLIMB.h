#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OCFBIOIJLPC;
namespace System { class String; }

#define OFJEPCCLIMB_ALJEOGGLAPI_OFFSET UNITYSDK_OFFSET(0x18A7FB50)
#define OFJEPCCLIMB_BPFCAECIGCO_OFFSET UNITYSDK_OFFSET(0x18A7FB30)
#define OFJEPCCLIMB_CPJHNPDNGFD_OFFSET UNITYSDK_OFFSET(0x18A7FB10)
#define OFJEPCCLIMB_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x18A7FB40)
#define OFJEPCCLIMB_KAFHGNGIPFB_OFFSET UNITYSDK_OFFSET(0x18A7FB00)
#define OFJEPCCLIMB_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x18A7FB20)
#define OFJEPCCLIMB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x18A7FAA0)
#define OFJEPCCLIMB__CTOR_OFFSET UNITYSDK_OFFSET(0x18A7FA90)

inline static constexpr unsigned int OFJEPCCLIMB_TypeDefinitionIndex = 84503;

class OFJEPCCLIMB : public ::System::Object
{
public:
	::System::String* _MDNHADKELMM_k__BackingField; // 0x10
	::System::String* _BBFECCNLGFI_k__BackingField; // 0x18
	::System::String* _MFPGCKHEEGH_k__BackingField; // 0x20

	::System::Void _ctor(::System::String* GJAIDBBKNBF, ::System::String* PNMFOKAHPHG, ::System::String* CDAAIFNAIMO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OFJEPCCLIMB__CTOR_OFFSET))(this, GJAIDBBKNBF, PNMFOKAHPHG, CDAAIFNAIMO);
	}

	::System::Void _ctor_1(::OCFBIOIJLPC* FAKOBNJCFFK)
	{
		return ((::System::Void(*)(::PVOID, ::OCFBIOIJLPC*))((::PBYTE)hIl2Cpp + OFJEPCCLIMB__CTOR_1_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Void KAFHGNGIPFB(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OFJEPCCLIMB_KAFHGNGIPFB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CPJHNPDNGFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJEPCCLIMB_CPJHNPDNGFD_OFFSET))(this);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJEPCCLIMB_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Void BPFCAECIGCO(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OFJEPCCLIMB_BPFCAECIGCO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFJEPCCLIMB_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Void ALJEOGGLAPI(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OFJEPCCLIMB_ALJEOGGLAPI_OFFSET))(this, HNKPIJBBEMN);
	}
};
