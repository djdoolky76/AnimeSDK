#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNBELBFNJGC.h"

class OJINIPKDAJO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HJHCDBJDIPA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14951DC0)
#define HJHCDBJDIPA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14952050)
#define HJHCDBJDIPA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14951FD0)
#define HJHCDBJDIPA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149520F0)
#define HJHCDBJDIPA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14951D80)
#define HJHCDBJDIPA__CTOR_OFFSET UNITYSDK_OFFSET(0x149520A0)

inline static constexpr unsigned int HJHCDBJDIPA_TypeDefinitionIndex = 17989;

class HJHCDBJDIPA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::KNBELBFNJGC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OJINIPKDAJO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHCDBJDIPA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHCDBJDIPA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HJHCDBJDIPA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHCDBJDIPA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJHCDBJDIPA_HLAKNAIHFME_OFFSET))(this);
	}

	::OJINIPKDAJO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OJINIPKDAJO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HJHCDBJDIPA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
