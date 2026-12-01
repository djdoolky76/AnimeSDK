#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEKMGIIBKCD.h"

class LALHEKLCGFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LNFEONAKDDB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D238E80)
#define LNFEONAKDDB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D2391B0)
#define LNFEONAKDDB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D239590)
#define LNFEONAKDDB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D239110)
#define LNFEONAKDDB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D239090)
#define LNFEONAKDDB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D239370)
#define LNFEONAKDDB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D238E40)
#define LNFEONAKDDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D239160)

inline static constexpr unsigned int LNFEONAKDDB_TypeDefinitionIndex = 11652;

class LNFEONAKDDB
{
public:
	::FEKMGIIBKCD KCEHKENCMFF; // 0x20
	::Il2CppArray<::LALHEKLCGFF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFEONAKDDB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFEONAKDDB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LNFEONAKDDB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFEONAKDDB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFEONAKDDB_HLAKNAIHFME_OFFSET))(this);
	}

	::LALHEKLCGFF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LALHEKLCGFF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNFEONAKDDB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LALHEKLCGFF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LALHEKLCGFF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNFEONAKDDB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LALHEKLCGFF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LALHEKLCGFF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNFEONAKDDB_HEOCKCBIPIM_OFFSET))(this);
	}
};
