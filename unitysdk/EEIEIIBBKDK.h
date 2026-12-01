#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNLIAKPHDDJ.h"

class NHLLGAAOPGK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EEIEIIBBKDK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1535E320)
#define EEIEIIBBKDK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1535E6A0)
#define EEIEIIBBKDK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1535E600)
#define EEIEIIBBKDK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1535E5B0)
#define EEIEIIBBKDK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1535E530)
#define EEIEIIBBKDK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1535E860)
#define EEIEIIBBKDK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1535E2E0)
#define EEIEIIBBKDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1535E290)

inline static constexpr unsigned int EEIEIIBBKDK_TypeDefinitionIndex = 9438;

class EEIEIIBBKDK
{
public:
	::Il2CppArray<::NHLLGAAOPGK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::DNLIAKPHDDJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIEIIBBKDK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIEIIBBKDK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EEIEIIBBKDK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIEIIBBKDK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIEIIBBKDK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NHLLGAAOPGK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NHLLGAAOPGK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIEIIBBKDK_HEOCKCBIPIM_OFFSET))(this);
	}

	::NHLLGAAOPGK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NHLLGAAOPGK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEIEIIBBKDK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NHLLGAAOPGK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NHLLGAAOPGK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEIEIIBBKDK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
