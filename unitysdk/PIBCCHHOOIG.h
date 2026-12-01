#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLGENFMFBK.h"

class BPBLMNPIAEG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PIBCCHHOOIG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F161070)
#define PIBCCHHOOIG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F161350)
#define PIBCCHHOOIG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F161730)
#define PIBCCHHOOIG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F161300)
#define PIBCCHHOOIG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F161280)
#define PIBCCHHOOIG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F161510)
#define PIBCCHHOOIG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F161030)
#define PIBCCHHOOIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F160FE0)

inline static constexpr unsigned int PIBCCHHOOIG_TypeDefinitionIndex = 12620;

class PIBCCHHOOIG
{
public:
	::Il2CppArray<::BPBLMNPIAEG*>* LHGKCHCNPEH; // 0x20
	::NBLGENFMFBK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBCCHHOOIG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBCCHHOOIG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PIBCCHHOOIG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBCCHHOOIG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBCCHHOOIG_HLAKNAIHFME_OFFSET))(this);
	}

	::BPBLMNPIAEG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BPBLMNPIAEG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIBCCHHOOIG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BPBLMNPIAEG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BPBLMNPIAEG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIBCCHHOOIG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BPBLMNPIAEG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BPBLMNPIAEG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBCCHHOOIG_HEOCKCBIPIM_OFFSET))(this);
	}
};
