#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANOHBFPNKOC.h"
#include "unitysdk/NFGKKPDJMBA.h"

class DNJLJDHCJHK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BIPCMCCEIME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152828B0)
#define BIPCMCCEIME_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15282E20)
#define BIPCMCCEIME_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x15282AC0)
#define BIPCMCCEIME_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15282BF0)
#define BIPCMCCEIME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15282D80)
#define BIPCMCCEIME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15282C90)
#define BIPCMCCEIME_JHFCJKANIDI_OFFSET UNITYSDK_OFFSET(0x152833E0)
#define BIPCMCCEIME_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x152831C0)
#define BIPCMCCEIME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15282870)
#define BIPCMCCEIME__CTOR_OFFSET UNITYSDK_OFFSET(0x15282DD0)

inline static constexpr unsigned int BIPCMCCEIME_TypeDefinitionIndex = 14924;

class BIPCMCCEIME
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::DNJLJDHCJHK*>*>* NLKNAAJJPDO; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ANOHBFPNKOC KCEHKENCMFF; // 0x38
	::Il2CppArray<::DNJLJDHCJHK*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPCMCCEIME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPCMCCEIME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BIPCMCCEIME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + BIPCMCCEIME_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPCMCCEIME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPCMCCEIME_HLAKNAIHFME_OFFSET))(this);
	}

	::DNJLJDHCJHK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DNJLJDHCJHK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPCMCCEIME_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DNJLJDHCJHK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DNJLJDHCJHK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPCMCCEIME_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DNJLJDHCJHK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DNJLJDHCJHK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPCMCCEIME_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::DNJLJDHCJHK*>* JHFCJKANIDI(::System::Int32 IHOAJEBPHPE)
	{
		return ((::System::Collections::Generic::List_1<::DNJLJDHCJHK*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIPCMCCEIME_JHFCJKANIDI_OFFSET))(this, IHOAJEBPHPE);
	}
};
