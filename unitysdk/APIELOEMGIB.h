#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBOOMDCLFML.h"

class CECGDCOMPKN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define APIELOEMGIB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1527D1F0)
#define APIELOEMGIB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1527D480)
#define APIELOEMGIB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1527D400)
#define APIELOEMGIB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1527D1B0)
#define APIELOEMGIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1527D160)

inline static constexpr unsigned int APIELOEMGIB_TypeDefinitionIndex = 12367;

class APIELOEMGIB
{
public:
	::DBOOMDCLFML KCEHKENCMFF; // 0x20
	::Il2CppArray<::CECGDCOMPKN*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIELOEMGIB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APIELOEMGIB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + APIELOEMGIB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIELOEMGIB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIELOEMGIB_HLAKNAIHFME_OFFSET))(this);
	}
};
