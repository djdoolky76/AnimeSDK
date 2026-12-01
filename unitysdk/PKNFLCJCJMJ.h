#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOJFGJIHEMA.h"

class NKGEIIECHEF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PKNFLCJCJMJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F734690)
#define PKNFLCJCJMJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F734920)
#define PKNFLCJCJMJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F7348A0)
#define PKNFLCJCJMJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F734650)
#define PKNFLCJCJMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F734970)

inline static constexpr unsigned int PKNFLCJCJMJ_TypeDefinitionIndex = 13508;

class PKNFLCJCJMJ
{
public:
	::JOJFGJIHEMA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::NKGEIIECHEF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNFLCJCJMJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNFLCJCJMJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKNFLCJCJMJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNFLCJCJMJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKNFLCJCJMJ_HLAKNAIHFME_OFFSET))(this);
	}
};
