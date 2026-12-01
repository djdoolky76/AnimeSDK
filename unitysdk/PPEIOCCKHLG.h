#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJCHJGDNIBO.h"

class PGGFEBPACFG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPEIOCCKHLG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA3BFA0)
#define PPEIOCCKHLG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA3C160)
#define PPEIOCCKHLG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA3C150)
#define PPEIOCCKHLG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA3C1B0)
#define PPEIOCCKHLG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA3BF60)
#define PPEIOCCKHLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA3BF40)

inline static constexpr unsigned int PPEIOCCKHLG_TypeDefinitionIndex = 11281;

class PPEIOCCKHLG
{
public:
	::Il2CppArray<::PGGFEBPACFG*>* LHGKCHCNPEH; // 0x20
	::JJCHJGDNIBO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEIOCCKHLG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEIOCCKHLG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PPEIOCCKHLG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEIOCCKHLG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEIOCCKHLG_HLAKNAIHFME_OFFSET))(this);
	}

	::PGGFEBPACFG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PGGFEBPACFG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPEIOCCKHLG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
