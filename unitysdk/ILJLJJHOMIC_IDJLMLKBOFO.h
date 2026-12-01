#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class AFKCJDACMGH;
template <typename T> class GOCCJOEPPPC_1;
template <typename T> class IIIGKKAOMKB_1;
template <typename T> class LACHJAJGPHO_1;

#define ILJLJJHOMIC_IDJLMLKBOFO_FFHEEIMMMPD_OFFSET UNITYSDK_OFFSET(0x148407E0)
#define ILJLJJHOMIC_IDJLMLKBOFO_FIJOCLBJKFN_OFFSET UNITYSDK_OFFSET(0x148401D0)
#define ILJLJJHOMIC_IDJLMLKBOFO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x148400A0)
#define ILJLJJHOMIC_IDJLMLKBOFO__CTOR_OFFSET UNITYSDK_OFFSET(0x148401C0)

inline static constexpr unsigned int ILJLJJHOMIC_IDJLMLKBOFO_TypeDefinitionIndex = 74471;

class ILJLJJHOMIC_IDJLMLKBOFO : public ::NDJMLGEEHAC
{
public:
	::IIIGKKAOMKB_1<::System::Int32>* MMLFALCNCLP; // 0x88
	::GOCCJOEPPPC_1<::AFKCJDACMGH*>* NIBPENGJIDF; // 0x90
	::LACHJAJGPHO_1<::System::Int32>* JDMKAPCAEPN; // 0x98
	::System::Int32 BHIKBOKENCC; // 0xA0
	::System::Int32 PEBPNCLKEAG; // 0xA4
	::System::Int32 COOGFPOAGGD; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJLJJHOMIC_IDJLMLKBOFO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJLJJHOMIC_IDJLMLKBOFO_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void FIJOCLBJKFN(::System::Int32 ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ILJLJJHOMIC_IDJLMLKBOFO_FIJOCLBJKFN_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Int32 FFHEEIMMMPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJLJJHOMIC_IDJLMLKBOFO_FFHEEIMMMPD_OFFSET))(this);
	}
};
