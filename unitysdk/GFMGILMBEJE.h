#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFMKDNMILCG.h"
#include "unitysdk/NFGKKPDJMBA.h"

class KLDNIKMMDEO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GFMGILMBEJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174228D0)
#define GFMGILMBEJE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17423240)
#define GFMGILMBEJE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17422B60)
#define GFMGILMBEJE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17423100)
#define GFMGILMBEJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174231A0)
#define GFMGILMBEJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17422AE0)
#define GFMGILMBEJE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174234E0)
#define GFMGILMBEJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17422890)
#define GFMGILMBEJE__CTOR_OFFSET UNITYSDK_OFFSET(0x174231F0)

inline static constexpr unsigned int GFMGILMBEJE_TypeDefinitionIndex = 11763;

class GFMGILMBEJE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KLDNIKMMDEO*>* LHGKCHCNPEH; // 0x28
	::MFMKDNMILCG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMGILMBEJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMGILMBEJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GFMGILMBEJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMGILMBEJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GFMGILMBEJE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMGILMBEJE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KLDNIKMMDEO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KLDNIKMMDEO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMGILMBEJE_HEOCKCBIPIM_OFFSET))(this);
	}

	::KLDNIKMMDEO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KLDNIKMMDEO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFMGILMBEJE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::KLDNIKMMDEO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KLDNIKMMDEO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFMGILMBEJE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
