#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKJGOBADGID.h"
#include "unitysdk/NFGKKPDJMBA.h"

class NBOAJHBNLJM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DIDKKJDLFNB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174E93A0)
#define DIDKKJDLFNB_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x174E95B0)
#define DIDKKJDLFNB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174E9640)
#define DIDKKJDLFNB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174E95C0)
#define DIDKKJDLFNB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174E96E0)
#define DIDKKJDLFNB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174E9360)
#define DIDKKJDLFNB__CTOR_OFFSET UNITYSDK_OFFSET(0x174E9690)

inline static constexpr unsigned int DIDKKJDLFNB_TypeDefinitionIndex = 10544;

class DIDKKJDLFNB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::MKJGOBADGID KCEHKENCMFF; // 0x28
	::Il2CppArray<::NBOAJHBNLJM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::UInt64>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKKJDLFNB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKKJDLFNB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DIDKKJDLFNB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DIDKKJDLFNB_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKKJDLFNB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDKKJDLFNB_HLAKNAIHFME_OFFSET))(this);
	}

	::NBOAJHBNLJM* KEPAGLBPLBM(::System::UInt64 NPEBDKCKMOI)
	{
		return ((::NBOAJHBNLJM*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + DIDKKJDLFNB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
