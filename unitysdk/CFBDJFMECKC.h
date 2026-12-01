#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCDNGJDBDO.h"
#include "unitysdk/Share/EItemType.h"

class DGCFMNNKHHM;
class EAOOEDEMJAA_NFKDJJCKBID;
class HHAGBACMDHP;
class LHBJBALOCAD;
class MEHDNNLPJMD;
class NCADIOKJGCI;
class PADMGANENBN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFBDJFMECKC_EPACKBFMNMK_OFFSET UNITYSDK_OFFSET(0x17BD08A0)
#define CFBDJFMECKC_LACFDIDHBAM_OFFSET UNITYSDK_OFFSET(0x17BD0420)
#define CFBDJFMECKC_LMBHHJFAAHK_OFFSET UNITYSDK_OFFSET(0x17BD0770)
#define CFBDJFMECKC_MHCMFLOFBOG_OFFSET UNITYSDK_OFFSET(0x17BD0560)
#define CFBDJFMECKC_POPGGMFLHMG_OFFSET UNITYSDK_OFFSET(0x17BD07E0)
#define CFBDJFMECKC__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD0430)

inline static constexpr unsigned int CFBDJFMECKC_TypeDefinitionIndex = 76815;

class CFBDJFMECKC : public ::LLCDNGJDBDO
{
public:
	::HHAGBACMDHP* JBHGKIGOMMM; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* PDDJHADKEJB; // 0x78
	::DGCFMNNKHHM* APNJKCFENJN; // 0x80
	::EAOOEDEMJAA_NFKDJJCKBID* MMKHFNABHEE; // 0x88
	::System::Int32 BGFJFOFNFDC; // 0x90

	::System::Void _ctor(::System::UInt64 EFMGFJKLPOH, ::System::Int32 CPHJOACCOKO, ::NCADIOKJGCI* HBJOMBHDEDL, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32, ::NCADIOKJGCI*, ::System::Int32))((::PBYTE)hIl2Cpp + CFBDJFMECKC__CTOR_OFFSET))(this, EFMGFJKLPOH, CPHJOACCOKO, HBJOMBHDEDL, FAMHCMKDHNF);
	}

	::Share::EItemType LACFDIDHBAM()
	{
		return ((::Share::EItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBDJFMECKC_LACFDIDHBAM_OFFSET))(this);
	}

	::System::Void MHCMFLOFBOG(::LHBJBALOCAD* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + CFBDJFMECKC_MHCMFLOFBOG_OFFSET))(this, BABNIKIAOHL);
	}

	::PADMGANENBN* LMBHHJFAAHK()
	{
		return ((::PADMGANENBN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBDJFMECKC_LMBHHJFAAHK_OFFSET))(this);
	}

	::System::Void POPGGMFLHMG(::System::Collections::Generic::List_1<::MEHDNNLPJMD*>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MEHDNNLPJMD*>*))((::PBYTE)hIl2Cpp + CFBDJFMECKC_POPGGMFLHMG_OFFSET))(this, GLGLDJLPKOA);
	}

	::System::Void EPACKBFMNMK(::LHBJBALOCAD* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::LHBJBALOCAD*))((::PBYTE)hIl2Cpp + CFBDJFMECKC_EPACKBFMNMK_OFFSET))(this, JHCNJMPAMGC);
	}
};
