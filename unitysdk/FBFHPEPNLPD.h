#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKCGEJIDCKM.h"

class CEBHKOBDNLC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FBFHPEPNLPD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190D0880)
#define FBFHPEPNLPD_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x190D04C0)
#define FBFHPEPNLPD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190D07E0)
#define FBFHPEPNLPD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190D06F0)
#define FBFHPEPNLPD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190D0670)
#define FBFHPEPNLPD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190D0A50)
#define FBFHPEPNLPD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190D0480)
#define FBFHPEPNLPD__CTOR_OFFSET UNITYSDK_OFFSET(0x190D0740)

inline static constexpr unsigned int FBFHPEPNLPD_TypeDefinitionIndex = 9245;

class FBFHPEPNLPD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::CEBHKOBDNLC*>* LHGKCHCNPEH; // 0x30
	::BKCGEJIDCKM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFHPEPNLPD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFHPEPNLPD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::BKCGEJIDCKM FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::BKCGEJIDCKM))((::PBYTE)hIl2Cpp + FBFHPEPNLPD_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFHPEPNLPD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFHPEPNLPD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CEBHKOBDNLC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CEBHKOBDNLC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBFHPEPNLPD_HEOCKCBIPIM_OFFSET))(this);
	}

	::CEBHKOBDNLC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CEBHKOBDNLC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBFHPEPNLPD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CEBHKOBDNLC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CEBHKOBDNLC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBFHPEPNLPD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
