#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKOIOEIBPED.h"

class ABBKNOIGDIK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HCBJPDPMKEM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DFAB20)
#define HCBJPDPMKEM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DFAC80)
#define HCBJPDPMKEM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DFAC70)
#define HCBJPDPMKEM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DFAD60)
#define HCBJPDPMKEM_NKIFHDGJBDM_OFFSET UNITYSDK_OFFSET(0x16DFACD0)
#define HCBJPDPMKEM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DFAAE0)
#define HCBJPDPMKEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16DFAAC0)

inline static constexpr unsigned int HCBJPDPMKEM_TypeDefinitionIndex = 9308;

class HCBJPDPMKEM
{
public:
	::Il2CppArray<::ABBKNOIGDIK*>* LHGKCHCNPEH; // 0x20
	::OKOIOEIBPED KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBJPDPMKEM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBJPDPMKEM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HCBJPDPMKEM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBJPDPMKEM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBJPDPMKEM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::String* NKIFHDGJBDM(::System::String* KJIIBBPFBAG, ::System::Int32 FECHPALGKCO)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + HCBJPDPMKEM_NKIFHDGJBDM_OFFSET))(this, KJIIBBPFBAG, FECHPALGKCO);
	}

	::ABBKNOIGDIK* KEPAGLBPLBM(::System::String* NPEBDKCKMOI)
	{
		return ((::ABBKNOIGDIK*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HCBJPDPMKEM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
