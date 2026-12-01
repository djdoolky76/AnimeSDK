#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHLELELBHDC.h"

class CLKKIPHOKKB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFHJBLOGCOK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B08A0)
#define NFHJBLOGCOK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B0A60)
#define NFHJBLOGCOK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B0A50)
#define NFHJBLOGCOK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7B0AD0)
#define NFHJBLOGCOK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B0860)
#define NFHJBLOGCOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B0AB0)

inline static constexpr unsigned int NFHJBLOGCOK_TypeDefinitionIndex = 11341;

class NFHJBLOGCOK
{
public:
	::Il2CppArray<::CLKKIPHOKKB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::JHLELELBHDC KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHJBLOGCOK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHJBLOGCOK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NFHJBLOGCOK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHJBLOGCOK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHJBLOGCOK_HLAKNAIHFME_OFFSET))(this);
	}

	::CLKKIPHOKKB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CLKKIPHOKKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NFHJBLOGCOK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
