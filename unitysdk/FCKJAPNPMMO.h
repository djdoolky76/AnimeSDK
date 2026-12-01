#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIPKKHEFJDG.h"
#include "unitysdk/NFGKKPDJMBA.h"

class EOPPICBNLFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FCKJAPNPMMO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168B7B10)
#define FCKJAPNPMMO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168B7F30)
#define FCKJAPNPMMO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x168B7D20)
#define FCKJAPNPMMO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168B7DC0)
#define FCKJAPNPMMO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168B7EE0)
#define FCKJAPNPMMO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168B7E60)
#define FCKJAPNPMMO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168B80F0)
#define FCKJAPNPMMO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168B7AD0)
#define FCKJAPNPMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x168B7A80)

inline static constexpr unsigned int FCKJAPNPMMO_TypeDefinitionIndex = 15150;

class FCKJAPNPMMO
{
public:
	::Il2CppArray<::EOPPICBNLFF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::BIPKKHEFJDG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKJAPNPMMO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKJAPNPMMO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FCKJAPNPMMO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + FCKJAPNPMMO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKJAPNPMMO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKJAPNPMMO_HLAKNAIHFME_OFFSET))(this);
	}

	::EOPPICBNLFF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EOPPICBNLFF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCKJAPNPMMO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::EOPPICBNLFF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EOPPICBNLFF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCKJAPNPMMO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EOPPICBNLFF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EOPPICBNLFF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKJAPNPMMO_HEOCKCBIPIM_OFFSET))(this);
	}
};
