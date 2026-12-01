#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEOEIBKJACO.h"

class NMKJPIBANCN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GMHKKMIJACF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C22530)
#define GMHKKMIJACF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C22810)
#define GMHKKMIJACF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C22BF0)
#define GMHKKMIJACF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C227C0)
#define GMHKKMIJACF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C22740)
#define GMHKKMIJACF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C229D0)
#define GMHKKMIJACF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C224F0)
#define GMHKKMIJACF__CTOR_OFFSET UNITYSDK_OFFSET(0x16C224A0)

inline static constexpr unsigned int GMHKKMIJACF_TypeDefinitionIndex = 15505;

class GMHKKMIJACF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::NMKJPIBANCN*>* LHGKCHCNPEH; // 0x30
	::MEOEIBKJACO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHKKMIJACF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHKKMIJACF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GMHKKMIJACF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHKKMIJACF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHKKMIJACF_HLAKNAIHFME_OFFSET))(this);
	}

	::NMKJPIBANCN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NMKJPIBANCN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMHKKMIJACF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NMKJPIBANCN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NMKJPIBANCN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMHKKMIJACF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NMKJPIBANCN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NMKJPIBANCN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMHKKMIJACF_HEOCKCBIPIM_OFFSET))(this);
	}
};
