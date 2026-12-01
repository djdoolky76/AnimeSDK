#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHEMNBFCBKO.h"

class EGOPFEPHIPG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define POMNPBBGMMK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x214C94C0)
#define POMNPBBGMMK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x214C9750)
#define POMNPBBGMMK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x214C96D0)
#define POMNPBBGMMK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x214C97F0)
#define POMNPBBGMMK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x214C9480)
#define POMNPBBGMMK__CTOR_OFFSET UNITYSDK_OFFSET(0x214C97A0)

inline static constexpr unsigned int POMNPBBGMMK_TypeDefinitionIndex = 13919;

class POMNPBBGMMK
{
public:
	::NHEMNBFCBKO KCEHKENCMFF; // 0x20
	::Il2CppArray<::EGOPFEPHIPG*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POMNPBBGMMK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + POMNPBBGMMK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + POMNPBBGMMK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POMNPBBGMMK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POMNPBBGMMK_HLAKNAIHFME_OFFSET))(this);
	}

	::EGOPFEPHIPG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EGOPFEPHIPG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POMNPBBGMMK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
