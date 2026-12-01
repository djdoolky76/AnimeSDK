#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJFICNAAMDP.h"

class JJLNMDJHKDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PHNDKDEOFME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E79BB80)
#define PHNDKDEOFME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E79BE10)
#define PHNDKDEOFME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E79BD90)
#define PHNDKDEOFME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E79BB40)
#define PHNDKDEOFME__CTOR_OFFSET UNITYSDK_OFFSET(0x1E79BE60)

inline static constexpr unsigned int PHNDKDEOFME_TypeDefinitionIndex = 10786;

class PHNDKDEOFME
{
public:
	::Il2CppArray<::JJLNMDJHKDE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::LJFICNAAMDP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNDKDEOFME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNDKDEOFME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PHNDKDEOFME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNDKDEOFME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHNDKDEOFME_HLAKNAIHFME_OFFSET))(this);
	}
};
