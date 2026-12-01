#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNJIOAKGOJI.h"

class HFMNHNGJBNC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AHFJNCIOCDK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CD5450)
#define AHFJNCIOCDK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CD56E0)
#define AHFJNCIOCDK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CD5660)
#define AHFJNCIOCDK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CD5780)
#define AHFJNCIOCDK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CD5410)
#define AHFJNCIOCDK__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD5730)

inline static constexpr unsigned int AHFJNCIOCDK_TypeDefinitionIndex = 15170;

class AHFJNCIOCDK
{
public:
	::Il2CppArray<::HFMNHNGJBNC*>* LHGKCHCNPEH; // 0x20
	::NNJIOAKGOJI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJNCIOCDK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJNCIOCDK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AHFJNCIOCDK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJNCIOCDK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFJNCIOCDK_HLAKNAIHFME_OFFSET))(this);
	}

	::HFMNHNGJBNC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HFMNHNGJBNC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHFJNCIOCDK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
