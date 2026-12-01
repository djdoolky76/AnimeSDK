#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHJHNBEOADP.h"

class AFMNLIPCCPF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FJJEGPAKGCM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152AE230)
#define FJJEGPAKGCM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152AE4C0)
#define FJJEGPAKGCM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152AE440)
#define FJJEGPAKGCM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x152AE560)
#define FJJEGPAKGCM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152AE1F0)
#define FJJEGPAKGCM__CTOR_OFFSET UNITYSDK_OFFSET(0x152AE510)

inline static constexpr unsigned int FJJEGPAKGCM_TypeDefinitionIndex = 15770;

class FJJEGPAKGCM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::AHJHNBEOADP KCEHKENCMFF; // 0x28
	::Il2CppArray<::AFMNLIPCCPF*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEGPAKGCM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEGPAKGCM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FJJEGPAKGCM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEGPAKGCM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEGPAKGCM_HLAKNAIHFME_OFFSET))(this);
	}

	::AFMNLIPCCPF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AFMNLIPCCPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJJEGPAKGCM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
