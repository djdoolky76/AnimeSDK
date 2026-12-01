#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLAKGIKLLLP.h"

class KGCALLMOCBB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DBKPGNPLOEG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CF6350)
#define DBKPGNPLOEG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CF65E0)
#define DBKPGNPLOEG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CF6560)
#define DBKPGNPLOEG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CF6310)
#define DBKPGNPLOEG__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF6630)

inline static constexpr unsigned int DBKPGNPLOEG_TypeDefinitionIndex = 13772;

class DBKPGNPLOEG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::KGCALLMOCBB*>* LHGKCHCNPEH; // 0x30
	::HLAKGIKLLLP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKPGNPLOEG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKPGNPLOEG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DBKPGNPLOEG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKPGNPLOEG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKPGNPLOEG_HLAKNAIHFME_OFFSET))(this);
	}
};
