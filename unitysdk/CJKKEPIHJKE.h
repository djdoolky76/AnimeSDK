#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMDBLFIBPKH.h"

class FBINFBGNKMF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CJKKEPIHJKE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174E2E10)
#define CJKKEPIHJKE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174E30A0)
#define CJKKEPIHJKE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174E3020)
#define CJKKEPIHJKE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174E3140)
#define CJKKEPIHJKE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174E2DD0)
#define CJKKEPIHJKE__CTOR_OFFSET UNITYSDK_OFFSET(0x174E30F0)

inline static constexpr unsigned int CJKKEPIHJKE_TypeDefinitionIndex = 17594;

class CJKKEPIHJKE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FBINFBGNKMF*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::AMDBLFIBPKH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKKEPIHJKE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKKEPIHJKE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CJKKEPIHJKE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKKEPIHJKE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKKEPIHJKE_HLAKNAIHFME_OFFSET))(this);
	}

	::FBINFBGNKMF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FBINFBGNKMF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CJKKEPIHJKE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
