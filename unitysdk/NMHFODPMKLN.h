#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPMCGMKJPPG.h"

class GMMGDFPMBMA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NMHFODPMKLN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D254EA0)
#define NMHFODPMKLN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D2551D0)
#define NMHFODPMKLN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D255390)
#define NMHFODPMKLN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D255130)
#define NMHFODPMKLN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D2550B0)
#define NMHFODPMKLN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D255430)
#define NMHFODPMKLN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D254E60)
#define NMHFODPMKLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D255180)

inline static constexpr unsigned int NMHFODPMKLN_TypeDefinitionIndex = 14767;

class NMHFODPMKLN
{
public:
	::IPMCGMKJPPG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::GMMGDFPMBMA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHFODPMKLN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHFODPMKLN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NMHFODPMKLN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHFODPMKLN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHFODPMKLN_HLAKNAIHFME_OFFSET))(this);
	}

	::GMMGDFPMBMA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GMMGDFPMBMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMHFODPMKLN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GMMGDFPMBMA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GMMGDFPMBMA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHFODPMKLN_HEOCKCBIPIM_OFFSET))(this);
	}

	::GMMGDFPMBMA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GMMGDFPMBMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMHFODPMKLN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
