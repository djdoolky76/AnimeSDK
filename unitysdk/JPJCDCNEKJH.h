#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJPKLCNBOMN.h"

class LFIAKDBECCN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JPJCDCNEKJH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141F0100)
#define JPJCDCNEKJH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141F0390)
#define JPJCDCNEKJH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141F0310)
#define JPJCDCNEKJH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141F0430)
#define JPJCDCNEKJH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141F00C0)
#define JPJCDCNEKJH__CTOR_OFFSET UNITYSDK_OFFSET(0x141F03E0)

inline static constexpr unsigned int JPJCDCNEKJH_TypeDefinitionIndex = 10829;

class JPJCDCNEKJH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::CJPKLCNBOMN KCEHKENCMFF; // 0x28
	::Il2CppArray<::LFIAKDBECCN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJCDCNEKJH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJCDCNEKJH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JPJCDCNEKJH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJCDCNEKJH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJCDCNEKJH_HLAKNAIHFME_OFFSET))(this);
	}

	::LFIAKDBECCN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LFIAKDBECCN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPJCDCNEKJH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
