#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHEOHNOBJEK.h"
#include "unitysdk/NFGKKPDJMBA.h"

class JAMEKFBFHLD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNKGICMHKPG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA06F40)
#define MNKGICMHKPG_BLMCNMKHJFG_OFFSET UNITYSDK_OFFSET(0x1DA078F0)
#define MNKGICMHKPG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA07730)
#define MNKGICMHKPG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1DA07150)
#define MNKGICMHKPG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA07560)
#define MNKGICMHKPG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA07690)
#define MNKGICMHKPG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA07600)
#define MNKGICMHKPG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA07A40)
#define MNKGICMHKPG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA06F00)
#define MNKGICMHKPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA076E0)

inline static constexpr unsigned int MNKGICMHKPG_TypeDefinitionIndex = 11077;

class MNKGICMHKPG
{
public:
	::Il2CppArray<::JAMEKFBFHLD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::JAMEKFBFHLD*>*>* LIAEDPEGIDM; // 0x38
	::BHEOHNOBJEK KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKGICMHKPG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKGICMHKPG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MNKGICMHKPG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MNKGICMHKPG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKGICMHKPG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKGICMHKPG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JAMEKFBFHLD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JAMEKFBFHLD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKGICMHKPG_HEOCKCBIPIM_OFFSET))(this);
	}

	::JAMEKFBFHLD* BLMCNMKHJFG(::System::String* GJAIDBBKNBF)
	{
		return ((::JAMEKFBFHLD*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MNKGICMHKPG_BLMCNMKHJFG_OFFSET))(this, GJAIDBBKNBF);
	}

	::JAMEKFBFHLD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JAMEKFBFHLD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNKGICMHKPG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JAMEKFBFHLD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JAMEKFBFHLD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MNKGICMHKPG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
