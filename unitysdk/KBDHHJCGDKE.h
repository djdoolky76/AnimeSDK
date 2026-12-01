#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGMIAAHIKKF.h"

class DJFLDAODCKC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KBDHHJCGDKE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141F11A0)
#define KBDHHJCGDKE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141F1570)
#define KBDHHJCGDKE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141F14D0)
#define KBDHHJCGDKE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141F1430)
#define KBDHHJCGDKE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141F13B0)
#define KBDHHJCGDKE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141F1730)
#define KBDHHJCGDKE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141F1160)
#define KBDHHJCGDKE__CTOR_OFFSET UNITYSDK_OFFSET(0x141F1480)

inline static constexpr unsigned int KBDHHJCGDKE_TypeDefinitionIndex = 16022;

class KBDHHJCGDKE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::OGMIAAHIKKF KCEHKENCMFF; // 0x30
	::Il2CppArray<::DJFLDAODCKC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDHHJCGDKE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDHHJCGDKE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KBDHHJCGDKE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDHHJCGDKE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDHHJCGDKE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DJFLDAODCKC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DJFLDAODCKC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDHHJCGDKE_HEOCKCBIPIM_OFFSET))(this);
	}

	::DJFLDAODCKC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DJFLDAODCKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBDHHJCGDKE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DJFLDAODCKC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DJFLDAODCKC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBDHHJCGDKE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
