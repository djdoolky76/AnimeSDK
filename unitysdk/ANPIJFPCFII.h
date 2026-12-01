#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKMMKIKPOGP.h"

class DOEHKMHHGPN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANPIJFPCFII_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149A2860)
#define ANPIJFPCFII_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149A2A20)
#define ANPIJFPCFII_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149A2A10)
#define ANPIJFPCFII_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149A2A90)
#define ANPIJFPCFII_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149A2820)
#define ANPIJFPCFII__CTOR_OFFSET UNITYSDK_OFFSET(0x149A2A70)

inline static constexpr unsigned int ANPIJFPCFII_TypeDefinitionIndex = 14288;

class ANPIJFPCFII
{
public:
	::HKMMKIKPOGP KCEHKENCMFF; // 0x20
	::Il2CppArray<::DOEHKMHHGPN*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPIJFPCFII__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPIJFPCFII_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ANPIJFPCFII_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPIJFPCFII_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPIJFPCFII_HLAKNAIHFME_OFFSET))(this);
	}

	::DOEHKMHHGPN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DOEHKMHHGPN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANPIJFPCFII_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
