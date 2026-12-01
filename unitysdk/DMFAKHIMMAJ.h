#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGBCONKCPAH.h"
#include "unitysdk/NFGKKPDJMBA.h"

class PBINFCNCEIK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DMFAKHIMMAJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1934D2F0)
#define DMFAKHIMMAJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1934DCF0)
#define DMFAKHIMMAJ_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1934D500)
#define DMFAKHIMMAJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1934DC50)
#define DMFAKHIMMAJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1934DBB0)
#define DMFAKHIMMAJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1934DB20)
#define DMFAKHIMMAJ_NEBPPPFNIDH_OFFSET UNITYSDK_OFFSET(0x1934D510)
#define DMFAKHIMMAJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1934D2B0)
#define DMFAKHIMMAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1934DC00)

inline static constexpr unsigned int DMFAKHIMMAJ_TypeDefinitionIndex = 14826;

class DMFAKHIMMAJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PBINFCNCEIK*>*>* GHKIHEBPOMO; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::Il2CppArray<::PBINFCNCEIK*>* LHGKCHCNPEH; // 0x38
	::GGBCONKCPAH KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFAKHIMMAJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFAKHIMMAJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DMFAKHIMMAJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DMFAKHIMMAJ_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFAKHIMMAJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFAKHIMMAJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void NEBPPPFNIDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFAKHIMMAJ_NEBPPPFNIDH_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PBINFCNCEIK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PBINFCNCEIK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFAKHIMMAJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::PBINFCNCEIK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PBINFCNCEIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMFAKHIMMAJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
