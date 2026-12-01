#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGKHIHDHMMG.h"

class CPJALAKGGPI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BJKCENMEELF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17961E20)
#define BJKCENMEELF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179620B0)
#define BJKCENMEELF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17962030)
#define BJKCENMEELF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17961DE0)
#define BJKCENMEELF__CTOR_OFFSET UNITYSDK_OFFSET(0x17961D90)

inline static constexpr unsigned int BJKCENMEELF_TypeDefinitionIndex = 14949;

class BJKCENMEELF
{
public:
	::Il2CppArray<::CPJALAKGGPI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::LGKHIHDHMMG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKCENMEELF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKCENMEELF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BJKCENMEELF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKCENMEELF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKCENMEELF_HLAKNAIHFME_OFFSET))(this);
	}
};
