#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOLFAHDBCLP.h"

class OOPKBPBLJLL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IMCJPOMGFAP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141DB980)
#define IMCJPOMGFAP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141DBC10)
#define IMCJPOMGFAP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141DBB90)
#define IMCJPOMGFAP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141DBC60)
#define IMCJPOMGFAP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141DB940)
#define IMCJPOMGFAP__CTOR_OFFSET UNITYSDK_OFFSET(0x141DB8F0)

inline static constexpr unsigned int IMCJPOMGFAP_TypeDefinitionIndex = 16544;

class IMCJPOMGFAP
{
public:
	::IOLFAHDBCLP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::OOPKBPBLJLL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJPOMGFAP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJPOMGFAP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IMCJPOMGFAP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJPOMGFAP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJPOMGFAP_HLAKNAIHFME_OFFSET))(this);
	}

	::OOPKBPBLJLL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OOPKBPBLJLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IMCJPOMGFAP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
