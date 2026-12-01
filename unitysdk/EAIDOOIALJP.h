#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFCKLKGPLGP.h"

class MFOIGLEGKCK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EAIDOOIALJP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17988AD0)
#define EAIDOOIALJP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17988D60)
#define EAIDOOIALJP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17988CE0)
#define EAIDOOIALJP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17988A90)
#define EAIDOOIALJP__CTOR_OFFSET UNITYSDK_OFFSET(0x17988DB0)

inline static constexpr unsigned int EAIDOOIALJP_TypeDefinitionIndex = 16373;

class EAIDOOIALJP
{
public:
	::CFCKLKGPLGP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::MFOIGLEGKCK*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAIDOOIALJP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAIDOOIALJP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EAIDOOIALJP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAIDOOIALJP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAIDOOIALJP_HLAKNAIHFME_OFFSET))(this);
	}
};
