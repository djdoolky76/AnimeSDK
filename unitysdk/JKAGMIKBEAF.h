#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMHEIDMNGPM.h"
#include "unitysdk/NFGKKPDJMBA.h"

class PBKOHCJOHEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JKAGMIKBEAF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16957A70)
#define JKAGMIKBEAF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16957EE0)
#define JKAGMIKBEAF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16957C80)
#define JKAGMIKBEAF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16957D20)
#define JKAGMIKBEAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16957E40)
#define JKAGMIKBEAF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16957DC0)
#define JKAGMIKBEAF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x169580A0)
#define JKAGMIKBEAF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16957A30)
#define JKAGMIKBEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x16957E90)

inline static constexpr unsigned int JKAGMIKBEAF_TypeDefinitionIndex = 11232;

class JKAGMIKBEAF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::PBKOHCJOHEL*>* LHGKCHCNPEH; // 0x30
	::FMHEIDMNGPM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAGMIKBEAF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAGMIKBEAF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JKAGMIKBEAF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + JKAGMIKBEAF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAGMIKBEAF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAGMIKBEAF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PBKOHCJOHEL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PBKOHCJOHEL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKAGMIKBEAF_HEOCKCBIPIM_OFFSET))(this);
	}

	::PBKOHCJOHEL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PBKOHCJOHEL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKAGMIKBEAF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PBKOHCJOHEL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PBKOHCJOHEL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JKAGMIKBEAF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
