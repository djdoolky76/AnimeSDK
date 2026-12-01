#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCAAFHGJCBM.h"

class HBOJPKNILAK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ELCFHCNBGHA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x186276C0)
#define ELCFHCNBGHA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18627950)
#define ELCFHCNBGHA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x186278D0)
#define ELCFHCNBGHA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x186279F0)
#define ELCFHCNBGHA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18627680)
#define ELCFHCNBGHA__CTOR_OFFSET UNITYSDK_OFFSET(0x186279A0)

inline static constexpr unsigned int ELCFHCNBGHA_TypeDefinitionIndex = 16662;

class ELCFHCNBGHA
{
public:
	::Il2CppArray<::HBOJPKNILAK*>* LHGKCHCNPEH; // 0x20
	::CCAAFHGJCBM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCFHCNBGHA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCFHCNBGHA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ELCFHCNBGHA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCFHCNBGHA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCFHCNBGHA_HLAKNAIHFME_OFFSET))(this);
	}

	::HBOJPKNILAK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HBOJPKNILAK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELCFHCNBGHA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
