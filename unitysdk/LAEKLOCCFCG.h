#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHONMECPAJJ.h"
#include "unitysdk/NFGKKPDJMBA.h"

class LDOHPOIHFBG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LAEKLOCCFCG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1825D520)
#define LAEKLOCCFCG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1825E190)
#define LAEKLOCCFCG_FGNAKEDCFIE_OFFSET UNITYSDK_OFFSET(0x1825E380)
#define LAEKLOCCFCG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1825D6D0)
#define LAEKLOCCFCG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1825DB30)
#define LAEKLOCCFCG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1825DBE0)
#define LAEKLOCCFCG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1825DBD0)
#define LAEKLOCCFCG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1825DC50)
#define LAEKLOCCFCG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1825D4E0)
#define LAEKLOCCFCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1825DC30)

inline static constexpr unsigned int LAEKLOCCFCG_TypeDefinitionIndex = 9791;

class LAEKLOCCFCG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LDOHPOIHFBG*>* OOHGECPMDLJ; // 0x20
	::Il2CppArray<::LDOHPOIHFBG*>* LHGKCHCNPEH; // 0x28
	::GHONMECPAJJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEKLOCCFCG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEKLOCCFCG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LAEKLOCCFCG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + LAEKLOCCFCG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEKLOCCFCG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEKLOCCFCG_HLAKNAIHFME_OFFSET))(this);
	}

	::LDOHPOIHFBG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LDOHPOIHFBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAEKLOCCFCG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::LDOHPOIHFBG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LDOHPOIHFBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAEKLOCCFCG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LDOHPOIHFBG* FGNAKEDCFIE(::System::Int32 BILBHIDKEDB)
	{
		return ((::LDOHPOIHFBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LAEKLOCCFCG_FGNAKEDCFIE_OFFSET))(this, BILBHIDKEDB);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LDOHPOIHFBG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LDOHPOIHFBG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEKLOCCFCG_HEOCKCBIPIM_OFFSET))(this);
	}
};
