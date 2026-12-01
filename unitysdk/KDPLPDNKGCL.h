#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAHDPGECGIJ.h"

class CJHGAIFELBN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KDPLPDNKGCL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1695FD50)
#define KDPLPDNKGCL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1695FFE0)
#define KDPLPDNKGCL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1695FF60)
#define KDPLPDNKGCL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16960030)
#define KDPLPDNKGCL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1695FD10)
#define KDPLPDNKGCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1695FCC0)

inline static constexpr unsigned int KDPLPDNKGCL_TypeDefinitionIndex = 16132;

class KDPLPDNKGCL
{
public:
	::Il2CppArray<::CJHGAIFELBN*>* LHGKCHCNPEH; // 0x20
	::PAHDPGECGIJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPLPDNKGCL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPLPDNKGCL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDPLPDNKGCL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPLPDNKGCL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPLPDNKGCL_HLAKNAIHFME_OFFSET))(this);
	}

	::CJHGAIFELBN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CJHGAIFELBN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDPLPDNKGCL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
