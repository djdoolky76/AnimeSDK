#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNDLMKAPKDP.h"

class MPPOMCBJANG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ILAPPENALDC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141DB3D0)
#define ILAPPENALDC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141DB660)
#define ILAPPENALDC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141DB5E0)
#define ILAPPENALDC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141DB6B0)
#define ILAPPENALDC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141DB390)
#define ILAPPENALDC__CTOR_OFFSET UNITYSDK_OFFSET(0x141DB340)

inline static constexpr unsigned int ILAPPENALDC_TypeDefinitionIndex = 10975;

class ILAPPENALDC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MPPOMCBJANG*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::GNDLMKAPKDP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAPPENALDC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAPPENALDC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ILAPPENALDC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAPPENALDC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAPPENALDC_HLAKNAIHFME_OFFSET))(this);
	}

	::MPPOMCBJANG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MPPOMCBJANG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ILAPPENALDC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
