#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPJBDABPIKP.h"

class AEGDHEMACPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KLODBDKLDNK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14971410)
#define KLODBDKLDNK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149716A0)
#define KLODBDKLDNK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14971620)
#define KLODBDKLDNK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149713D0)
#define KLODBDKLDNK__CTOR_OFFSET UNITYSDK_OFFSET(0x149716F0)

inline static constexpr unsigned int KLODBDKLDNK_TypeDefinitionIndex = 17803;

class KLODBDKLDNK
{
public:
	::Il2CppArray<::AEGDHEMACPP*>* LHGKCHCNPEH; // 0x20
	::OPJBDABPIKP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLODBDKLDNK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLODBDKLDNK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KLODBDKLDNK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLODBDKLDNK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLODBDKLDNK_HLAKNAIHFME_OFFSET))(this);
	}
};
