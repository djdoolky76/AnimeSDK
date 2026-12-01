#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJGFDPACKEJ.h"

class KKCPGOPKLAE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KAIFBMEPDNB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16383A00)
#define KAIFBMEPDNB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16383C90)
#define KAIFBMEPDNB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16383C10)
#define KAIFBMEPDNB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x163839C0)
#define KAIFBMEPDNB__CTOR_OFFSET UNITYSDK_OFFSET(0x16383970)

inline static constexpr unsigned int KAIFBMEPDNB_TypeDefinitionIndex = 10946;

class KAIFBMEPDNB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KKCPGOPKLAE*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::IJGFDPACKEJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFBMEPDNB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFBMEPDNB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KAIFBMEPDNB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFBMEPDNB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAIFBMEPDNB_HLAKNAIHFME_OFFSET))(this);
	}
};
