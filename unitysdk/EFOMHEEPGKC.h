#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONLNAGAMMKO.h"
#include "unitysdk/System/ValueTuple_2.h"

class HCGCMKEILNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EFOMHEEPGKC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19355830)
#define EFOMHEEPGKC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19355A90)
#define EFOMHEEPGKC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19355A10)
#define EFOMHEEPGKC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19355B30)
#define EFOMHEEPGKC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x193557F0)
#define EFOMHEEPGKC__CTOR_OFFSET UNITYSDK_OFFSET(0x19355AE0)

inline static constexpr unsigned int EFOMHEEPGKC_TypeDefinitionIndex = 13420;

class EFOMHEEPGKC
{
public:
	::ONLNAGAMMKO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::HCGCMKEILNH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOMHEEPGKC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOMHEEPGKC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFOMHEEPGKC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOMHEEPGKC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFOMHEEPGKC_HLAKNAIHFME_OFFSET))(this);
	}

	::HCGCMKEILNH* KEPAGLBPLBM(::System::Int32 CHFGNCBBFPF, ::System::Int32 ELOALDMDPBH)
	{
		return ((::HCGCMKEILNH*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EFOMHEEPGKC_KEPAGLBPLBM_OFFSET))(this, CHFGNCBBFPF, ELOALDMDPBH);
	}
};
