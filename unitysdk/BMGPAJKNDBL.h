#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEADGILIMLM.h"

class GCEHIHJHDML;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BMGPAJKNDBL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15344010)
#define BMGPAJKNDBL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15344390)
#define BMGPAJKNDBL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x153442F0)
#define BMGPAJKNDBL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x153442A0)
#define BMGPAJKNDBL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15344220)
#define BMGPAJKNDBL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15344550)
#define BMGPAJKNDBL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15343FD0)
#define BMGPAJKNDBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15343F80)

inline static constexpr unsigned int BMGPAJKNDBL_TypeDefinitionIndex = 18056;

class BMGPAJKNDBL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::DEADGILIMLM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::GCEHIHJHDML*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGPAJKNDBL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGPAJKNDBL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BMGPAJKNDBL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGPAJKNDBL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGPAJKNDBL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GCEHIHJHDML*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GCEHIHJHDML*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMGPAJKNDBL_HEOCKCBIPIM_OFFSET))(this);
	}

	::GCEHIHJHDML* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GCEHIHJHDML*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMGPAJKNDBL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::GCEHIHJHDML* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GCEHIHJHDML*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMGPAJKNDBL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
