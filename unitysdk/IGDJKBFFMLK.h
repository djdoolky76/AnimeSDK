#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAKGHPFOAAP.h"

class KHNINDOLHDA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IGDJKBFFMLK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17434290)
#define IGDJKBFFMLK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17434520)
#define IGDJKBFFMLK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174344A0)
#define IGDJKBFFMLK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174345C0)
#define IGDJKBFFMLK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17434250)
#define IGDJKBFFMLK__CTOR_OFFSET UNITYSDK_OFFSET(0x17434570)

inline static constexpr unsigned int IGDJKBFFMLK_TypeDefinitionIndex = 9385;

class IGDJKBFFMLK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::MAKGHPFOAAP KCEHKENCMFF; // 0x28
	::Il2CppArray<::KHNINDOLHDA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJKBFFMLK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJKBFFMLK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGDJKBFFMLK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJKBFFMLK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJKBFFMLK_HLAKNAIHFME_OFFSET))(this);
	}

	::KHNINDOLHDA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KHNINDOLHDA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGDJKBFFMLK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
