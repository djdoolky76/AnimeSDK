#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOCEJJBKEKL.h"

class DAOMPPDFCMO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LFCDDHDLAFA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x182616B0)
#define LFCDDHDLAFA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18261940)
#define LFCDDHDLAFA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x182618C0)
#define LFCDDHDLAFA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18261670)
#define LFCDDHDLAFA__CTOR_OFFSET UNITYSDK_OFFSET(0x18261990)

inline static constexpr unsigned int LFCDDHDLAFA_TypeDefinitionIndex = 17390;

class LFCDDHDLAFA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::OOCEJJBKEKL KCEHKENCMFF; // 0x28
	::Il2CppArray<::DAOMPPDFCMO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCDDHDLAFA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCDDHDLAFA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LFCDDHDLAFA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCDDHDLAFA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCDDHDLAFA_HLAKNAIHFME_OFFSET))(this);
	}
};
