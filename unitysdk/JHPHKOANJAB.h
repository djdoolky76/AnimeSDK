#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBPENBBKCMN.h"

class OFJMMNALGIO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHPHKOANJAB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CBA5040)
#define JHPHKOANJAB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CBA5200)
#define JHPHKOANJAB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CBA51F0)
#define JHPHKOANJAB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CBA5000)
#define JHPHKOANJAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBA5250)

inline static constexpr unsigned int JHPHKOANJAB_TypeDefinitionIndex = 10766;

class JHPHKOANJAB
{
public:
	::Il2CppArray<::OFJMMNALGIO*>* LHGKCHCNPEH; // 0x20
	::EBPENBBKCMN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPHKOANJAB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPHKOANJAB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHPHKOANJAB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPHKOANJAB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPHKOANJAB_HLAKNAIHFME_OFFSET))(this);
	}
};
