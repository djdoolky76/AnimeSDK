#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNNEDNPAPPA.h"
#include "unitysdk/NFGKKPDJMBA.h"

class FKHBCKNDGPL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PLHGLJIBBFP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB4F620)
#define PLHGLJIBBFP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB4FA90)
#define PLHGLJIBBFP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1EB4F830)
#define PLHGLJIBBFP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB4F8D0)
#define PLHGLJIBBFP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB4F9F0)
#define PLHGLJIBBFP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB4F970)
#define PLHGLJIBBFP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB4FC50)
#define PLHGLJIBBFP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB4F5E0)
#define PLHGLJIBBFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB4FA40)

inline static constexpr unsigned int PLHGLJIBBFP_TypeDefinitionIndex = 15021;

class PLHGLJIBBFP
{
public:
	::MNNEDNPAPPA KCEHKENCMFF; // 0x20
	::Il2CppArray<::FKHBCKNDGPL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHGLJIBBFP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHGLJIBBFP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PLHGLJIBBFP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + PLHGLJIBBFP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHGLJIBBFP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHGLJIBBFP_HLAKNAIHFME_OFFSET))(this);
	}

	::FKHBCKNDGPL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FKHBCKNDGPL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PLHGLJIBBFP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FKHBCKNDGPL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FKHBCKNDGPL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PLHGLJIBBFP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FKHBCKNDGPL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FKHBCKNDGPL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLHGLJIBBFP_HEOCKCBIPIM_OFFSET))(this);
	}
};
