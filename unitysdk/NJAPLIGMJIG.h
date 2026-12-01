#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHLHLEFHLGO.h"

class PIPJNLLHNAA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NJAPLIGMJIG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C68100)
#define NJAPLIGMJIG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C68390)
#define NJAPLIGMJIG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C68310)
#define NJAPLIGMJIG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C68430)
#define NJAPLIGMJIG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C680C0)
#define NJAPLIGMJIG__CTOR_OFFSET UNITYSDK_OFFSET(0x17C683E0)

inline static constexpr unsigned int NJAPLIGMJIG_TypeDefinitionIndex = 9885;

class NJAPLIGMJIG
{
public:
	::MHLHLEFHLGO KCEHKENCMFF; // 0x20
	::Il2CppArray<::PIPJNLLHNAA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPLIGMJIG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPLIGMJIG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJAPLIGMJIG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPLIGMJIG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPLIGMJIG_HLAKNAIHFME_OFFSET))(this);
	}

	::PIPJNLLHNAA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PIPJNLLHNAA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJAPLIGMJIG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
