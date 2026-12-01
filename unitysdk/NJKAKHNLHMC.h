#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJGOMCLNPJE.h"

class KDCMKJMDIOH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NJKAKHNLHMC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B2F90)
#define NJKAKHNLHMC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B3220)
#define NJKAKHNLHMC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B31A0)
#define NJKAKHNLHMC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7B3270)
#define NJKAKHNLHMC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B2F50)
#define NJKAKHNLHMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B2F00)

inline static constexpr unsigned int NJKAKHNLHMC_TypeDefinitionIndex = 17303;

class NJKAKHNLHMC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::DJGOMCLNPJE KCEHKENCMFF; // 0x28
	::Il2CppArray<::KDCMKJMDIOH*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKAKHNLHMC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKAKHNLHMC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJKAKHNLHMC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKAKHNLHMC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKAKHNLHMC_HLAKNAIHFME_OFFSET))(this);
	}

	::KDCMKJMDIOH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KDCMKJMDIOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJKAKHNLHMC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
