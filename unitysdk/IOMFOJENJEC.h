#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMNFCHCCAEK.h"

class FMBNFPJMLKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IOMFOJENJEC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18243BD0)
#define IOMFOJENJEC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18243F80)
#define IOMFOJENJEC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x182444C0)
#define IOMFOJENJEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18243EE0)
#define IOMFOJENJEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18243E50)
#define IOMFOJENJEC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x182442A0)
#define IOMFOJENJEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18243B90)
#define IOMFOJENJEC__CTOR_OFFSET UNITYSDK_OFFSET(0x18243F30)

inline static constexpr unsigned int IOMFOJENJEC_TypeDefinitionIndex = 9559;

class IOMFOJENJEC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::FMBNFPJMLKH*>*>* ICDICCEEEMF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::FMBNFPJMLKH*>* LHGKCHCNPEH; // 0x30
	::PMNFCHCCAEK KCEHKENCMFF; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMFOJENJEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMFOJENJEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOMFOJENJEC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMFOJENJEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMFOJENJEC_HLAKNAIHFME_OFFSET))(this);
	}

	::FMBNFPJMLKH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FMBNFPJMLKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOMFOJENJEC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FMBNFPJMLKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FMBNFPJMLKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOMFOJENJEC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FMBNFPJMLKH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FMBNFPJMLKH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOMFOJENJEC_HEOCKCBIPIM_OFFSET))(this);
	}
};
