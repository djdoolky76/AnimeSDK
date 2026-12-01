#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNEMPMFKACD.h"

class OCKAEMGKALL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IOACGIAJPBG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141DD780)
#define IOACGIAJPBG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141DDA10)
#define IOACGIAJPBG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141DD990)
#define IOACGIAJPBG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141DDAB0)
#define IOACGIAJPBG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141DD740)
#define IOACGIAJPBG__CTOR_OFFSET UNITYSDK_OFFSET(0x141DDA60)

inline static constexpr unsigned int IOACGIAJPBG_TypeDefinitionIndex = 10207;

class IOACGIAJPBG
{
public:
	::Il2CppArray<::OCKAEMGKALL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::MNEMPMFKACD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOACGIAJPBG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOACGIAJPBG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOACGIAJPBG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOACGIAJPBG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOACGIAJPBG_HLAKNAIHFME_OFFSET))(this);
	}

	::OCKAEMGKALL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OCKAEMGKALL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOACGIAJPBG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
