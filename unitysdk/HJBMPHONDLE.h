#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLLHBNCJJMO.h"

class HKJENKALGNC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HJBMPHONDLE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188FA070)
#define HJBMPHONDLE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188FA300)
#define HJBMPHONDLE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188FA280)
#define HJBMPHONDLE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x188FA3A0)
#define HJBMPHONDLE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188FA030)
#define HJBMPHONDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x188FA350)

inline static constexpr unsigned int HJBMPHONDLE_TypeDefinitionIndex = 16217;

class HJBMPHONDLE
{
public:
	::Il2CppArray<::HKJENKALGNC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DLLHBNCJJMO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBMPHONDLE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBMPHONDLE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HJBMPHONDLE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBMPHONDLE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBMPHONDLE_HLAKNAIHFME_OFFSET))(this);
	}

	::HKJENKALGNC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HKJENKALGNC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJBMPHONDLE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
