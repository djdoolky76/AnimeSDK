#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPBMEOLDLHO.h"

class FGEEBGKAHFD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HEDBBIDDPOI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D37DC0)
#define HEDBBIDDPOI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D38190)
#define HEDBBIDDPOI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D380F0)
#define HEDBBIDDPOI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D38050)
#define HEDBBIDDPOI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D37FD0)
#define HEDBBIDDPOI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D38350)
#define HEDBBIDDPOI_MALMEIBCGAH_OFFSET UNITYSDK_OFFSET(0x18D388F0)
#define HEDBBIDDPOI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D37D80)
#define HEDBBIDDPOI_PHPBMAJOLKD_OFFSET UNITYSDK_OFFSET(0x18D38570)
#define HEDBBIDDPOI__CTOR_OFFSET UNITYSDK_OFFSET(0x18D380A0)

inline static constexpr unsigned int HEDBBIDDPOI_TypeDefinitionIndex = 9671;

class HEDBBIDDPOI
{
public:
	::DPBMEOLDLHO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::FGEEBGKAHFD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDBBIDDPOI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDBBIDDPOI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HEDBBIDDPOI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDBBIDDPOI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDBBIDDPOI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FGEEBGKAHFD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FGEEBGKAHFD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDBBIDDPOI_HEOCKCBIPIM_OFFSET))(this);
	}

	::FGEEBGKAHFD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FGEEBGKAHFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEDBBIDDPOI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 PHPBMAJOLKD(::System::Int32 AHIMGFFIFBF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEDBBIDDPOI_PHPBMAJOLKD_OFFSET))(this, AHIMGFFIFBF);
	}

	::FGEEBGKAHFD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FGEEBGKAHFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEDBBIDDPOI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FGEEBGKAHFD* MALMEIBCGAH(::System::Int32 AHIMGFFIFBF, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::FGEEBGKAHFD*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HEDBBIDDPOI_MALMEIBCGAH_OFFSET))(this, AHIMGFFIFBF, AFIGEKDGGDN);
	}
};
