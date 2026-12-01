#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJCLCONAMMC.h"
#include "unitysdk/NFGKKPDJMBA.h"

class HHAGBACMDHP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ADAHBPLBAMD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15326CD0)
#define ADAHBPLBAMD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x153279B0)
#define ADAHBPLBAMD_EOPAEHKMGKA_OFFSET UNITYSDK_OFFSET(0x153273B0)
#define ADAHBPLBAMD_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x15326F60)
#define ADAHBPLBAMD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15327310)
#define ADAHBPLBAMD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x153276E0)
#define ADAHBPLBAMD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15326EE0)
#define ADAHBPLBAMD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15327780)
#define ADAHBPLBAMD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15326C90)
#define ADAHBPLBAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x15327730)

inline static constexpr unsigned int ADAHBPLBAMD_TypeDefinitionIndex = 17970;

class ADAHBPLBAMD
{
public:
	::FJCLCONAMMC KCEHKENCMFF; // 0x20
	::Il2CppArray<::HHAGBACMDHP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAHBPLBAMD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAHBPLBAMD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ADAHBPLBAMD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAHBPLBAMD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + ADAHBPLBAMD_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAHBPLBAMD_HLAKNAIHFME_OFFSET))(this);
	}

	::HHAGBACMDHP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HHAGBACMDHP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADAHBPLBAMD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HHAGBACMDHP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HHAGBACMDHP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADAHBPLBAMD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void EOPAEHKMGKA(::HHAGBACMDHP* HOODJPKDJCG, ::System::String* HJALHEPKKLO)
	{
		return ((::System::Void(*)(::PVOID, ::HHAGBACMDHP*, ::System::String*))((::PBYTE)hIl2Cpp + ADAHBPLBAMD_EOPAEHKMGKA_OFFSET))(this, HOODJPKDJCG, HJALHEPKKLO);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HHAGBACMDHP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HHAGBACMDHP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAHBPLBAMD_HEOCKCBIPIM_OFFSET))(this);
	}
};
