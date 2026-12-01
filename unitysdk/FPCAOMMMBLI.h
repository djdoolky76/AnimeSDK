#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBGFBADBLLN.h"
#include "unitysdk/NFGKKPDJMBA.h"

class MGBAJOBKHDC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FPCAOMMMBLI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177F4DF0)
#define FPCAOMMMBLI_BBGCJMCJIAK_OFFSET UNITYSDK_OFFSET(0x177F5840)
#define FPCAOMMMBLI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x177F52E0)
#define FPCAOMMMBLI_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x177F5070)
#define FPCAOMMMBLI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x177F5110)
#define FPCAOMMMBLI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177F5240)
#define FPCAOMMMBLI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177F51B0)
#define FPCAOMMMBLI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x177F5620)
#define FPCAOMMMBLI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177F4DB0)
#define FPCAOMMMBLI__CTOR_OFFSET UNITYSDK_OFFSET(0x177F5290)

inline static constexpr unsigned int FPCAOMMMBLI_TypeDefinitionIndex = 9365;

class FPCAOMMMBLI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CBGFBADBLLN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::MGBAJOBKHDC*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::MGBAJOBKHDC*>*>* NKLJJOAJPPG; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCAOMMMBLI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCAOMMMBLI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FPCAOMMMBLI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + FPCAOMMMBLI_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCAOMMMBLI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCAOMMMBLI_HLAKNAIHFME_OFFSET))(this);
	}

	::MGBAJOBKHDC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MGBAJOBKHDC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPCAOMMMBLI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MGBAJOBKHDC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MGBAJOBKHDC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCAOMMMBLI_HEOCKCBIPIM_OFFSET))(this);
	}

	::MGBAJOBKHDC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MGBAJOBKHDC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPCAOMMMBLI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::MGBAJOBKHDC*>* BBGCJMCJIAK(::System::Int32 IEJFFOOOKNN)
	{
		return ((::System::Collections::Generic::List_1<::MGBAJOBKHDC*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPCAOMMMBLI_BBGCJMCJIAK_OFFSET))(this, IEJFFOOOKNN);
	}
};
