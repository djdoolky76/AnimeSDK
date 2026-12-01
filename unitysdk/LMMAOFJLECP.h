#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBMAICAIABA.h"

class HKMKKHJBFOA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LMMAOFJLECP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C4BDA0)
#define LMMAOFJLECP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C4C030)
#define LMMAOFJLECP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C4BFB0)
#define LMMAOFJLECP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C4C0D0)
#define LMMAOFJLECP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C4BD60)
#define LMMAOFJLECP__CTOR_OFFSET UNITYSDK_OFFSET(0x17C4C080)

inline static constexpr unsigned int LMMAOFJLECP_TypeDefinitionIndex = 13298;

class LMMAOFJLECP
{
public:
	::Il2CppArray<::HKMKKHJBFOA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::IBMAICAIABA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMAOFJLECP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMAOFJLECP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LMMAOFJLECP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMAOFJLECP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMAOFJLECP_HLAKNAIHFME_OFFSET))(this);
	}

	::HKMKKHJBFOA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HKMKKHJBFOA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMMAOFJLECP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
