#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJCDPOIIJFE.h"

class HHKKLKDBIHD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LHBCKBFKBEK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x189267E0)
#define LHBCKBFKBEK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18926A70)
#define LHBCKBFKBEK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x189269F0)
#define LHBCKBFKBEK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18926B10)
#define LHBCKBFKBEK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x189267A0)
#define LHBCKBFKBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x18926AC0)

inline static constexpr unsigned int LHBCKBFKBEK_TypeDefinitionIndex = 13583;

class LHBCKBFKBEK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::BJCDPOIIJFE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::HHKKLKDBIHD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBCKBFKBEK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBCKBFKBEK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LHBCKBFKBEK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBCKBFKBEK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBCKBFKBEK_HLAKNAIHFME_OFFSET))(this);
	}

	::HHKKLKDBIHD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HHKKLKDBIHD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHBCKBFKBEK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
