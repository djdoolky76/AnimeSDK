#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCEEELPLCDM.h"

class DAODLEFOCBO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OLFHDKADGFP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E795E10)
#define OLFHDKADGFP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7960E0)
#define OLFHDKADGFP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E796040)
#define OLFHDKADGFP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E795FD0)
#define OLFHDKADGFP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E795FC0)
#define OLFHDKADGFP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7962A0)
#define OLFHDKADGFP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E795DD0)
#define OLFHDKADGFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E796020)

inline static constexpr unsigned int OLFHDKADGFP_TypeDefinitionIndex = 15352;

class OLFHDKADGFP
{
public:
	::LCEEELPLCDM KCEHKENCMFF; // 0x20
	::Il2CppArray<::DAODLEFOCBO*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFHDKADGFP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFHDKADGFP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLFHDKADGFP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFHDKADGFP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFHDKADGFP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DAODLEFOCBO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DAODLEFOCBO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFHDKADGFP_HEOCKCBIPIM_OFFSET))(this);
	}

	::DAODLEFOCBO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DAODLEFOCBO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLFHDKADGFP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DAODLEFOCBO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DAODLEFOCBO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLFHDKADGFP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
