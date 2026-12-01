#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EINCPBMEAGJ.h"
#include "unitysdk/LFEOAMNHOLJ.h"

namespace System { class String; }
template <typename T> class GANPOKIFOBM_1;

#define MDBFAMCBPJO_ANFBIKIMGPK_OFFSET UNITYSDK_OFFSET(0x159A3000)
#define MDBFAMCBPJO_BAMNNHGDFGJ_OFFSET UNITYSDK_OFFSET(0x159A3D40)
#define MDBFAMCBPJO_BMOGIMLBOLI_OFFSET UNITYSDK_OFFSET(0x159A3940)
#define MDBFAMCBPJO_GDPIGDMAHOP_OFFSET UNITYSDK_OFFSET(0x159A3F20)
#define MDBFAMCBPJO_IMKPCCBLLAN_OFFSET UNITYSDK_OFFSET(0x159A3040)
#define MDBFAMCBPJO_LGLMFOCFHKJ_OFFSET UNITYSDK_OFFSET(0x159A3D50)
#define MDBFAMCBPJO_MKOOMHOBGHB_OFFSET UNITYSDK_OFFSET(0x159A3EF0)
#define MDBFAMCBPJO_MOFEEGLONJD_OFFSET UNITYSDK_OFFSET(0x159A3910)
#define MDBFAMCBPJO_NHKJIFNIDJD_OFFSET UNITYSDK_OFFSET(0x159A2FF0)
#define MDBFAMCBPJO_OMBHGPNEMDE_OFFSET UNITYSDK_OFFSET(0x159A3AE0)
#define MDBFAMCBPJO_PCEIMFAPIFL_OFFSET UNITYSDK_OFFSET(0x159A3F10)
#define MDBFAMCBPJO__CTOR_OFFSET UNITYSDK_OFFSET(0x159A3870)

inline static constexpr unsigned int MDBFAMCBPJO_TypeDefinitionIndex = 46673;

class MDBFAMCBPJO : public ::EINCPBMEAGJ
{
public:
	::GANPOKIFOBM_1<::System::Boolean>* _PHLNJDFJKJP_k__BackingField; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO__CTOR_OFFSET))(this);
	}

	::LFEOAMNHOLJ NHKJIFNIDJD()
	{
		return ((::LFEOAMNHOLJ(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_NHKJIFNIDJD_OFFSET))(this);
	}

	::System::String* ANFBIKIMGPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_ANFBIKIMGPK_OFFSET))(this);
	}

	::System::Void IMKPCCBLLAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_IMKPCCBLLAN_OFFSET))(this);
	}

	::System::Boolean MOFEEGLONJD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_MOFEEGLONJD_OFFSET))(this);
	}

	::System::Boolean BMOGIMLBOLI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_BMOGIMLBOLI_OFFSET))(this);
	}

	::System::Boolean OMBHGPNEMDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_OMBHGPNEMDE_OFFSET))(this);
	}

	::GANPOKIFOBM_1<::System::Boolean>* BAMNNHGDFGJ()
	{
		return ((::GANPOKIFOBM_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_BAMNNHGDFGJ_OFFSET))(this);
	}

	::System::Boolean LGLMFOCFHKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_LGLMFOCFHKJ_OFFSET))(this);
	}

	::System::Boolean MKOOMHOBGHB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_MKOOMHOBGHB_OFFSET))(this);
	}

	::System::Void PCEIMFAPIFL(::GANPOKIFOBM_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GANPOKIFOBM_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_PCEIMFAPIFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GDPIGDMAHOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDBFAMCBPJO_GDPIGDMAHOP_OFFSET))(this);
	}
};
