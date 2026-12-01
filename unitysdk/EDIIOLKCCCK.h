#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPNOICPKGMN.h"

class GINNMLPEDKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDIIOLKCCCK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19039290)
#define EDIIOLKCCCK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19039450)
#define EDIIOLKCCCK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19039440)
#define EDIIOLKCCCK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190394C0)
#define EDIIOLKCCCK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19039250)
#define EDIIOLKCCCK__CTOR_OFFSET UNITYSDK_OFFSET(0x190394A0)

inline static constexpr unsigned int EDIIOLKCCCK_TypeDefinitionIndex = 14101;

class EDIIOLKCCCK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JPNOICPKGMN KCEHKENCMFF; // 0x28
	::Il2CppArray<::GINNMLPEDKH*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIIOLKCCCK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIIOLKCCCK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EDIIOLKCCCK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIIOLKCCCK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDIIOLKCCCK_HLAKNAIHFME_OFFSET))(this);
	}

	::GINNMLPEDKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GINNMLPEDKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDIIOLKCCCK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
