#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFAFGHJOMFA.h"

class IBMNCBFIGFG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JABIAEIEPHD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB9DAB0)
#define JABIAEIEPHD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB9DD40)
#define JABIAEIEPHD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB9DCC0)
#define JABIAEIEPHD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB9DDE0)
#define JABIAEIEPHD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB9DA70)
#define JABIAEIEPHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9DD90)

inline static constexpr unsigned int JABIAEIEPHD_TypeDefinitionIndex = 12900;

class JABIAEIEPHD
{
public:
	::Il2CppArray<::IBMNCBFIGFG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::BFAFGHJOMFA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABIAEIEPHD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JABIAEIEPHD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JABIAEIEPHD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABIAEIEPHD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JABIAEIEPHD_HLAKNAIHFME_OFFSET))(this);
	}

	::IBMNCBFIGFG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IBMNCBFIGFG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JABIAEIEPHD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
