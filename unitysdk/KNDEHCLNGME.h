#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFLIIDAIODL.h"

class DMHNHJKDEHM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KNDEHCLNGME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1806B240)
#define KNDEHCLNGME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1806B4D0)
#define KNDEHCLNGME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1806B450)
#define KNDEHCLNGME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1806B200)
#define KNDEHCLNGME__CTOR_OFFSET UNITYSDK_OFFSET(0x1806B520)

inline static constexpr unsigned int KNDEHCLNGME_TypeDefinitionIndex = 12089;

class KNDEHCLNGME
{
public:
	::Il2CppArray<::DMHNHJKDEHM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::DFLIIDAIODL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDEHCLNGME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDEHCLNGME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KNDEHCLNGME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDEHCLNGME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDEHCLNGME_HLAKNAIHFME_OFFSET))(this);
	}
};
