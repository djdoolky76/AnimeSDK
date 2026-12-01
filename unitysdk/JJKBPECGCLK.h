#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OONBPNJEILI.h"

class OFPBELJOAOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JJKBPECGCLK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C450F0)
#define JJKBPECGCLK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C45380)
#define JJKBPECGCLK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C45300)
#define JJKBPECGCLK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C45420)
#define JJKBPECGCLK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C450B0)
#define JJKBPECGCLK__CTOR_OFFSET UNITYSDK_OFFSET(0x16C453D0)

inline static constexpr unsigned int JJKBPECGCLK_TypeDefinitionIndex = 10369;

class JJKBPECGCLK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OFPBELJOAOB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::OONBPNJEILI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKBPECGCLK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKBPECGCLK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJKBPECGCLK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKBPECGCLK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKBPECGCLK_HLAKNAIHFME_OFFSET))(this);
	}

	::OFPBELJOAOB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OFPBELJOAOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJKBPECGCLK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
