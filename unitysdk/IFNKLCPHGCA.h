#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KANMEKEEPIA.h"

class DHMOLCIDGJI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IFNKLCPHGCA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141D76A0)
#define IFNKLCPHGCA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141D7930)
#define IFNKLCPHGCA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141D78B0)
#define IFNKLCPHGCA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141D79D0)
#define IFNKLCPHGCA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141D7660)
#define IFNKLCPHGCA__CTOR_OFFSET UNITYSDK_OFFSET(0x141D7980)

inline static constexpr unsigned int IFNKLCPHGCA_TypeDefinitionIndex = 13584;

class IFNKLCPHGCA
{
public:
	::Il2CppArray<::DHMOLCIDGJI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::KANMEKEEPIA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNKLCPHGCA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNKLCPHGCA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IFNKLCPHGCA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNKLCPHGCA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNKLCPHGCA_HLAKNAIHFME_OFFSET))(this);
	}

	::DHMOLCIDGJI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DHMOLCIDGJI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFNKLCPHGCA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
