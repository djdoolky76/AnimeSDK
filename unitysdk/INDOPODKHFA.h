#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALAENKNDAGH.h"

class DADOEHJFGIH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define INDOPODKHFA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E12520)
#define INDOPODKHFA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E127B0)
#define INDOPODKHFA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E12730)
#define INDOPODKHFA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E124E0)
#define INDOPODKHFA__CTOR_OFFSET UNITYSDK_OFFSET(0x16E12800)

inline static constexpr unsigned int INDOPODKHFA_TypeDefinitionIndex = 13965;

class INDOPODKHFA
{
public:
	::Il2CppArray<::DADOEHJFGIH*>* LHGKCHCNPEH; // 0x20
	::ALAENKNDAGH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDOPODKHFA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INDOPODKHFA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INDOPODKHFA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDOPODKHFA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDOPODKHFA_HLAKNAIHFME_OFFSET))(this);
	}
};
