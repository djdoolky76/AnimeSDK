#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJEDBDNGICG.h"

class FMINGKHDKNI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IPCHBHCIDGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16379B90)
#define IPCHBHCIDGH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1637A090)
#define IPCHBHCIDGH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1637A250)
#define IPCHBHCIDGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16379E20)
#define IPCHBHCIDGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16379DA0)
#define IPCHBHCIDGH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16379E70)
#define IPCHBHCIDGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16379B50)
#define IPCHBHCIDGH__CTOR_OFFSET UNITYSDK_OFFSET(0x16379B00)

inline static constexpr unsigned int IPCHBHCIDGH_TypeDefinitionIndex = 15176;

class IPCHBHCIDGH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FMINGKHDKNI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FJEDBDNGICG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCHBHCIDGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCHBHCIDGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IPCHBHCIDGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCHBHCIDGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCHBHCIDGH_HLAKNAIHFME_OFFSET))(this);
	}

	::FMINGKHDKNI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FMINGKHDKNI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPCHBHCIDGH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::FMINGKHDKNI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FMINGKHDKNI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPCHBHCIDGH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FMINGKHDKNI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FMINGKHDKNI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCHBHCIDGH_HEOCKCBIPIM_OFFSET))(this);
	}
};
