#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFIKGJOMGHI.h"

class OPCDBIOHPJL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KEMMCACDPJC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17714DE0)
#define KEMMCACDPJC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x177151B0)
#define KEMMCACDPJC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17715110)
#define KEMMCACDPJC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17715070)
#define KEMMCACDPJC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17714FF0)
#define KEMMCACDPJC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17715370)
#define KEMMCACDPJC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17714DA0)
#define KEMMCACDPJC__CTOR_OFFSET UNITYSDK_OFFSET(0x177150C0)

inline static constexpr unsigned int KEMMCACDPJC_TypeDefinitionIndex = 10307;

class KEMMCACDPJC
{
public:
	::PFIKGJOMGHI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::OPCDBIOHPJL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMMCACDPJC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMMCACDPJC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KEMMCACDPJC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMMCACDPJC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMMCACDPJC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OPCDBIOHPJL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OPCDBIOHPJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMMCACDPJC_HEOCKCBIPIM_OFFSET))(this);
	}

	::OPCDBIOHPJL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OPCDBIOHPJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KEMMCACDPJC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::OPCDBIOHPJL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OPCDBIOHPJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KEMMCACDPJC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
