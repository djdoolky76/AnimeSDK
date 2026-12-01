#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFBLEPLHGHG;
class BLPGOKHGFGE;
class DGJEKHNBHFB_BCOKHDKAAHG;
class LKNNIENMKPN;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DGJEKHNBHFB_DAFAJKMBCCM_BGFEONFBLMA_OFFSET UNITYSDK_OFFSET(0x19205270)
#define DGJEKHNBHFB_DAFAJKMBCCM_FAKPMJPJBKL_OFFSET UNITYSDK_OFFSET(0x19204790)
#define DGJEKHNBHFB_DAFAJKMBCCM_KJLJNJEEEMC_OFFSET UNITYSDK_OFFSET(0x19205DC0)
#define DGJEKHNBHFB_DAFAJKMBCCM_MOGFBGMLIDG_OFFSET UNITYSDK_OFFSET(0x19205300)
#define DGJEKHNBHFB_DAFAJKMBCCM_NOEFAHBOFOA_OFFSET UNITYSDK_OFFSET(0x19204F90)
#define DGJEKHNBHFB_DAFAJKMBCCM__CTOR_OFFSET UNITYSDK_OFFSET(0x192045A0)

inline static constexpr unsigned int DGJEKHNBHFB_DAFAJKMBCCM_TypeDefinitionIndex = 52212;

class DGJEKHNBHFB_DAFAJKMBCCM : public ::System::Object
{
public:
	// static const ::System::Int32 DDAPMIGGLEF = 0x1; // 0x0
	::System::Collections::Generic::List_1<::BLPGOKHGFGE*>* IEDAOOPACKI; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* ACAOMANCGKF; // 0x18
	::AFBLEPLHGHG* BLJPINJNKPA; // 0x20
	::DGJEKHNBHFB_BCOKHDKAAHG* PHNJCKMGHFK; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* PEIGDDKNEMP; // 0x30
	::System::UInt32 EFJNEKGDFLH; // 0x38

	::System::Void _ctor(::System::UInt32 CHFGNCBBFPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_DAFAJKMBCCM__CTOR_OFFSET))(this, CHFGNCBBFPF);
	}

	::System::Boolean FAKPMJPJBKL(::System::Int32 JJIDMMFCMPE, ::System::Int32 OHKFAKBNFGE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_DAFAJKMBCCM_FAKPMJPJBKL_OFFSET))(this, JJIDMMFCMPE, OHKFAKBNFGE);
	}

	::System::Int32 NOEFAHBOFOA(::BLPGOKHGFGE* PCFDCCAFEGO, ::BLPGOKHGFGE* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::BLPGOKHGFGE*, ::BLPGOKHGFGE*))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_DAFAJKMBCCM_NOEFAHBOFOA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Boolean BGFEONFBLMA(::LKNNIENMKPN* NGHPEGLOLFF, ::System::Int32 DGAMMLIOJAD)
	{
		return ((::System::Boolean(*)(::LKNNIENMKPN*, ::System::Int32))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_DAFAJKMBCCM_BGFEONFBLMA_OFFSET))(NGHPEGLOLFF, DGAMMLIOJAD);
	}

	::System::Void MOGFBGMLIDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_DAFAJKMBCCM_MOGFBGMLIDG_OFFSET))(this);
	}

	::System::Void KJLJNJEEEMC(::System::Action* JAPNMEBGOGA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_DAFAJKMBCCM_KJLJNJEEEMC_OFFSET))(this, JAPNMEBGOGA);
	}
};
