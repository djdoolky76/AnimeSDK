#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMAJCMGIGBA.h"

class NEBBEIOEBMG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNIEPEPJAOG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145BD420)
#define FNIEPEPJAOG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145BD5E0)
#define FNIEPEPJAOG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145BD5D0)
#define FNIEPEPJAOG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145BD650)
#define FNIEPEPJAOG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145BD3E0)
#define FNIEPEPJAOG__CTOR_OFFSET UNITYSDK_OFFSET(0x145BD630)

inline static constexpr unsigned int FNIEPEPJAOG_TypeDefinitionIndex = 11128;

class FNIEPEPJAOG
{
public:
	::Il2CppArray<::NEBBEIOEBMG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::NMAJCMGIGBA KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIEPEPJAOG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIEPEPJAOG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FNIEPEPJAOG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIEPEPJAOG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNIEPEPJAOG_HLAKNAIHFME_OFFSET))(this);
	}

	::NEBBEIOEBMG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NEBBEIOEBMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNIEPEPJAOG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
