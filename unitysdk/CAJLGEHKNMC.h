#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBMCLOBGBCH.h"

class MIFECBHDIOH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CAJLGEHKNMC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AD9F20)
#define CAJLGEHKNMC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17ADA1B0)
#define CAJLGEHKNMC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17ADA130)
#define CAJLGEHKNMC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17ADA200)
#define CAJLGEHKNMC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AD9EE0)
#define CAJLGEHKNMC__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD9E90)

inline static constexpr unsigned int CAJLGEHKNMC_TypeDefinitionIndex = 17297;

class CAJLGEHKNMC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::MIFECBHDIOH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::GBMCLOBGBCH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJLGEHKNMC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJLGEHKNMC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CAJLGEHKNMC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJLGEHKNMC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAJLGEHKNMC_HLAKNAIHFME_OFFSET))(this);
	}

	::MIFECBHDIOH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MIFECBHDIOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAJLGEHKNMC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
