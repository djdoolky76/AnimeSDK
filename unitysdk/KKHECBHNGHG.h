#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class EGIGINPJPDE;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KKHECBHNGHG_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x21120B70)
#define KKHECBHNGHG_FCMMOGLDPOK_OFFSET UNITYSDK_OFFSET(0x21120CD0)
#define KKHECBHNGHG_IIJOOFAAHNF_OFFSET UNITYSDK_OFFSET(0x21120E80)
#define KKHECBHNGHG_JKNJNHFBEHC_OFFSET UNITYSDK_OFFSET(0x21120DE0)
#define KKHECBHNGHG_PHBEFAMKBMH_OFFSET UNITYSDK_OFFSET(0x21120F10)
#define KKHECBHNGHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21120B20)
#define KKHECBHNGHG__CTOR_OFFSET UNITYSDK_OFFSET(0x21120C10)

inline static constexpr unsigned int KKHECBHNGHG_TypeDefinitionIndex = 100693;

class KKHECBHNGHG : public ::BLDMLBBFJHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* PDGNGNNKFKK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHECBHNGHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + KKHECBHNGHG_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHECBHNGHG_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Boolean FCMMOGLDPOK(::System::UInt32 HJCGMCBJIIM, ::System::UInt32& EPEIAIEAEHD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + KKHECBHNGHG_FCMMOGLDPOK_OFFSET))(this, HJCGMCBJIIM, EPEIAIEAEHD);
	}

	::System::UInt32 JKNJNHFBEHC(::System::UInt32 EPEIAIEAEHD)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KKHECBHNGHG_JKNJNHFBEHC_OFFSET))(this, EPEIAIEAEHD);
	}

	::System::Void IIJOOFAAHNF(::System::UInt32 KNHCKLPPDGE, ::System::UInt32 OIHPHBNNIOG, ::System::UInt32 EPEIAIEAEHD, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KKHECBHNGHG_IIJOOFAAHNF_OFFSET))(this, KNHCKLPPDGE, OIHPHBNNIOG, EPEIAIEAEHD, HJCGMCBJIIM);
	}

	::System::Void PHBEFAMKBMH(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KKHECBHNGHG_PHBEFAMKBMH_OFFSET))(this, HJCGMCBJIIM);
	}
};
