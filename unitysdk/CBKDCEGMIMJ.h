#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFGOKBPIAKH.h"
#include "unitysdk/LLHBANHEAGP.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBKDCEGMIMJ_FKKGHIJOAIE_OFFSET UNITYSDK_OFFSET(0x19335340)
#define CBKDCEGMIMJ_PNDCEHKOGLM_OFFSET UNITYSDK_OFFSET(0x19334EA0)
#define CBKDCEGMIMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19334320)

inline static constexpr unsigned int CBKDCEGMIMJ_TypeDefinitionIndex = 10903;

class CBKDCEGMIMJ : public ::BFGOKBPIAKH
{
public:
	::System::Collections::Generic::List_1<::System::String*>* MLFMEOCGNGM; // 0x80
	::System::Collections::Generic::List_1<::System::String*>* AFCEDPOGHFC; // 0x88
	::System::Collections::Generic::List_1<::System::Int32>* PMNMEGFKBID; // 0x90
	::System::Collections::Generic::List_1<::System::Single>* DAOLHIGGOBK; // 0x98
	::System::Collections::Generic::List_1<::System::String*>* KNAOOHHAOFN; // 0xA0
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::String*>*>* DHDGNJDLMBF; // 0xA8
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::String*>*>* IMCBAGGGPJJ; // 0xB0

	::System::Void _ctor(::LLHBANHEAGP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LLHBANHEAGP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CBKDCEGMIMJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PNDCEHKOGLM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBKDCEGMIMJ_PNDCEHKOGLM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean FKKGHIJOAIE(::System::Int32 GFMJHCGMEEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBKDCEGMIMJ_FKKGHIJOAIE_OFFSET))(this, GFMJHCGMEEC);
	}
};
