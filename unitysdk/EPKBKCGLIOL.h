#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COGCMMPFGEM.h"

class PBLPMFMDKAJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EPKBKCGLIOL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174F7150)
#define EPKBKCGLIOL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174F7750)
#define EPKBKCGLIOL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174F76B0)
#define EPKBKCGLIOL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174F73E0)
#define EPKBKCGLIOL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174F7360)
#define EPKBKCGLIOL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174F7480)
#define EPKBKCGLIOL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174F7110)
#define EPKBKCGLIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x174F7430)

inline static constexpr unsigned int EPKBKCGLIOL_TypeDefinitionIndex = 16103;

class EPKBKCGLIOL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::COGCMMPFGEM KCEHKENCMFF; // 0x30
	::Il2CppArray<::PBLPMFMDKAJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBKCGLIOL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBKCGLIOL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EPKBKCGLIOL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBKCGLIOL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBKCGLIOL_HLAKNAIHFME_OFFSET))(this);
	}

	::PBLPMFMDKAJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PBLPMFMDKAJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPKBKCGLIOL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PBLPMFMDKAJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PBLPMFMDKAJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBKCGLIOL_HEOCKCBIPIM_OFFSET))(this);
	}

	::PBLPMFMDKAJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PBLPMFMDKAJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPKBKCGLIOL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
