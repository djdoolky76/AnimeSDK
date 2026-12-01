#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKCLLLOAJNL.h"
#include "unitysdk/NFGKKPDJMBA.h"

class EENBMENONDN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BKOIOMKPCNE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15342BF0)
#define BKOIOMKPCNE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15343510)
#define BKOIOMKPCNE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x15342E80)
#define BKOIOMKPCNE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15343110)
#define BKOIOMKPCNE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x153431B0)
#define BKOIOMKPCNE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15342E00)
#define BKOIOMKPCNE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15343250)
#define BKOIOMKPCNE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15342BB0)
#define BKOIOMKPCNE__CTOR_OFFSET UNITYSDK_OFFSET(0x15343200)

inline static constexpr unsigned int BKOIOMKPCNE_TypeDefinitionIndex = 13461;

class BKOIOMKPCNE
{
public:
	::Il2CppArray<::EENBMENONDN*>* LHGKCHCNPEH; // 0x20
	::MKCLLLOAJNL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIOMKPCNE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIOMKPCNE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BKOIOMKPCNE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIOMKPCNE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + BKOIOMKPCNE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIOMKPCNE_HLAKNAIHFME_OFFSET))(this);
	}

	::EENBMENONDN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EENBMENONDN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKOIOMKPCNE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EENBMENONDN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EENBMENONDN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKOIOMKPCNE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EENBMENONDN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EENBMENONDN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOIOMKPCNE_HEOCKCBIPIM_OFFSET))(this);
	}
};
