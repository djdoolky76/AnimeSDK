#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCIJPLIONDI.h"

class PBAAEMDLANH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HBBDLGLLIIK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB883E0)
#define HBBDLGLLIIK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB88670)
#define HBBDLGLLIIK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB885F0)
#define HBBDLGLLIIK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB886C0)
#define HBBDLGLLIIK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB883A0)
#define HBBDLGLLIIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB88350)

inline static constexpr unsigned int HBBDLGLLIIK_TypeDefinitionIndex = 16028;

class HBBDLGLLIIK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::CCIJPLIONDI KCEHKENCMFF; // 0x28
	::Il2CppArray<::PBAAEMDLANH*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDLGLLIIK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDLGLLIIK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HBBDLGLLIIK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDLGLLIIK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDLGLLIIK_HLAKNAIHFME_OFFSET))(this);
	}

	::PBAAEMDLANH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PBAAEMDLANH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBBDLGLLIIK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
