#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBNHIHIGHAJ.h"

class KPPLMHGLFKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MBJCPGOAGNE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C3BB10)
#define MBJCPGOAGNE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C3BDA0)
#define MBJCPGOAGNE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C3BD20)
#define MBJCPGOAGNE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C3BE40)
#define MBJCPGOAGNE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C3BAD0)
#define MBJCPGOAGNE__CTOR_OFFSET UNITYSDK_OFFSET(0x18C3BDF0)

inline static constexpr unsigned int MBJCPGOAGNE_TypeDefinitionIndex = 15227;

class MBJCPGOAGNE
{
public:
	::Il2CppArray<::KPPLMHGLFKG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::CBNHIHIGHAJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJCPGOAGNE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJCPGOAGNE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MBJCPGOAGNE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJCPGOAGNE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJCPGOAGNE_HLAKNAIHFME_OFFSET))(this);
	}

	::KPPLMHGLFKG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KPPLMHGLFKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBJCPGOAGNE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
