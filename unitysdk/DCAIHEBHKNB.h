#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKBJPBEAJPD.h"

class DBNFLHJEBEO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DCAIHEBHKNB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15292D60)
#define DCAIHEBHKNB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15292FF0)
#define DCAIHEBHKNB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15292F70)
#define DCAIHEBHKNB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15292D20)
#define DCAIHEBHKNB__CTOR_OFFSET UNITYSDK_OFFSET(0x15293040)

inline static constexpr unsigned int DCAIHEBHKNB_TypeDefinitionIndex = 15815;

class DCAIHEBHKNB
{
public:
	::LKBJPBEAJPD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DBNFLHJEBEO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAIHEBHKNB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAIHEBHKNB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCAIHEBHKNB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAIHEBHKNB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCAIHEBHKNB_HLAKNAIHFME_OFFSET))(this);
	}
};
