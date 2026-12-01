#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLBJLLKCFCK.h"

class JCCACGJGHGL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KFKBKAGHFNP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1782B570)
#define KFKBKAGHFNP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1782B800)
#define KFKBKAGHFNP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1782B780)
#define KFKBKAGHFNP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1782B530)
#define KFKBKAGHFNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1782B850)

inline static constexpr unsigned int KFKBKAGHFNP_TypeDefinitionIndex = 11417;

class KFKBKAGHFNP
{
public:
	::CLBJLLKCFCK KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::JCCACGJGHGL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFKBKAGHFNP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFKBKAGHFNP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KFKBKAGHFNP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFKBKAGHFNP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFKBKAGHFNP_HLAKNAIHFME_OFFSET))(this);
	}
};
