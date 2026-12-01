#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPNKHIMIBPK.h"

class LOJIBKMKOJK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GGPLNFBMOGP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188E8530)
#define GGPLNFBMOGP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x188E8860)
#define GGPLNFBMOGP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x188E8E10)
#define GGPLNFBMOGP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188E87C0)
#define GGPLNFBMOGP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188E8740)
#define GGPLNFBMOGP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x188E8B10)
#define GGPLNFBMOGP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188E84F0)
#define GGPLNFBMOGP__CTOR_OFFSET UNITYSDK_OFFSET(0x188E8810)

inline static constexpr unsigned int GGPLNFBMOGP_TypeDefinitionIndex = 12477;

class GGPLNFBMOGP
{
public:
	::Il2CppArray<::LOJIBKMKOJK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::PPNKHIMIBPK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLNFBMOGP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLNFBMOGP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GGPLNFBMOGP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLNFBMOGP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLNFBMOGP_HLAKNAIHFME_OFFSET))(this);
	}

	::LOJIBKMKOJK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LOJIBKMKOJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGPLNFBMOGP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LOJIBKMKOJK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LOJIBKMKOJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGPLNFBMOGP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LOJIBKMKOJK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LOJIBKMKOJK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLNFBMOGP_HEOCKCBIPIM_OFFSET))(this);
	}
};
