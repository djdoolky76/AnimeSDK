#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPPBADJGIFH.h"

class IJHIFMNHNED;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KDGGLOLAPCO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D5A450)
#define KDGGLOLAPCO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D5A6E0)
#define KDGGLOLAPCO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D5A660)
#define KDGGLOLAPCO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D5A410)
#define KDGGLOLAPCO__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5A3C0)

inline static constexpr unsigned int KDGGLOLAPCO_TypeDefinitionIndex = 10584;

class KDGGLOLAPCO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::IJHIFMNHNED*>* LHGKCHCNPEH; // 0x28
	::CPPBADJGIFH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGGLOLAPCO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGGLOLAPCO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDGGLOLAPCO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGGLOLAPCO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGGLOLAPCO_HLAKNAIHFME_OFFSET))(this);
	}
};
