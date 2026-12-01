#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/HFBBMDELFBJ.h"
#include "unitysdk/NFGKKPDJMBA.h"

class KFFFGKMHCKB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLCCGHOHMFM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA02800)
#define MLCCGHOHMFM_CFCDELIPAIC_OFFSET UNITYSDK_OFFSET(0x1DA03240)
#define MLCCGHOHMFM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA02FE0)
#define MLCCGHOHMFM_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1DA02A10)
#define MLCCGHOHMFM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA02DE0)
#define MLCCGHOHMFM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA02F00)
#define MLCCGHOHMFM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA02E80)
#define MLCCGHOHMFM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA027C0)
#define MLCCGHOHMFM_OLNHMCAOHHB_OFFSET UNITYSDK_OFFSET(0x1DA031A0)
#define MLCCGHOHMFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA02F50)

inline static constexpr unsigned int MLCCGHOHMFM_TypeDefinitionIndex = 10324;

class MLCCGHOHMFM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::HFBBMDELFBJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::KFFFGKMHCKB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::List_1<::BOJAPGEJOHM>* LCDJCABCBJD; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCCGHOHMFM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCCGHOHMFM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MLCCGHOHMFM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MLCCGHOHMFM_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCCGHOHMFM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCCGHOHMFM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KFFFGKMHCKB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KFFFGKMHCKB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCCGHOHMFM_HEOCKCBIPIM_OFFSET))(this);
	}

	::KFFFGKMHCKB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KFFFGKMHCKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLCCGHOHMFM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KFFFGKMHCKB* OLNHMCAOHHB(::BOJAPGEJOHM KPIOOEIGMBG)
	{
		return ((::KFFFGKMHCKB*(*)(::PVOID, ::BOJAPGEJOHM))((::PBYTE)hIl2Cpp + MLCCGHOHMFM_OLNHMCAOHHB_OFFSET))(this, KPIOOEIGMBG);
	}

	::System::Collections::Generic::List_1<::BOJAPGEJOHM>* CFCDELIPAIC()
	{
		return ((::System::Collections::Generic::List_1<::BOJAPGEJOHM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCCGHOHMFM_CFCDELIPAIC_OFFSET))(this);
	}
};
