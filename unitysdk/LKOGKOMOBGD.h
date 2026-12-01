#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANBDGOGFGOB.h"

class JEIMGCJNPFJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LKOGKOMOBGD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18269350)
#define LKOGKOMOBGD_GGGCGOAKBAK_OFFSET UNITYSDK_OFFSET(0x18269680)
#define LKOGKOMOBGD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x182695E0)
#define LKOGKOMOBGD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18269560)
#define LKOGKOMOBGD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18269310)
#define LKOGKOMOBGD__CTOR_OFFSET UNITYSDK_OFFSET(0x18269630)

inline static constexpr unsigned int LKOGKOMOBGD_TypeDefinitionIndex = 14697;

class LKOGKOMOBGD
{
public:
	::Il2CppArray<::JEIMGCJNPFJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ANBDGOGFGOB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOGKOMOBGD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOGKOMOBGD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LKOGKOMOBGD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOGKOMOBGD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOGKOMOBGD_HLAKNAIHFME_OFFSET))(this);
	}

	::JEIMGCJNPFJ* GGGCGOAKBAK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JEIMGCJNPFJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKOGKOMOBGD_GGGCGOAKBAK_OFFSET))(this, NPEBDKCKMOI);
	}
};
