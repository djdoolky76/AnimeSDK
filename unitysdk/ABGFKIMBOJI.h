#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NACLMBLDFIM.h"

class KECHBLKPHDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ABGFKIMBOJI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1526F3A0)
#define ABGFKIMBOJI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1526F630)
#define ABGFKIMBOJI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1526F5B0)
#define ABGFKIMBOJI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1526F6D0)
#define ABGFKIMBOJI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1526F360)
#define ABGFKIMBOJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1526F680)

inline static constexpr unsigned int ABGFKIMBOJI_TypeDefinitionIndex = 14817;

class ABGFKIMBOJI
{
public:
	::NACLMBLDFIM KCEHKENCMFF; // 0x20
	::Il2CppArray<::KECHBLKPHDJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGFKIMBOJI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGFKIMBOJI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ABGFKIMBOJI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGFKIMBOJI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGFKIMBOJI_HLAKNAIHFME_OFFSET))(this);
	}

	::KECHBLKPHDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KECHBLKPHDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABGFKIMBOJI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
