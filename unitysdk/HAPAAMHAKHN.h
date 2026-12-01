#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCMLJFHFPGB.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HAPAAMHAKHN_EEPODBKHJIN_OFFSET UNITYSDK_OFFSET(0x173C0080)
#define HAPAAMHAKHN_GFNKNKLGMFC_OFFSET UNITYSDK_OFFSET(0x173C0220)
#define HAPAAMHAKHN_LDOFBMAIJNI_OFFSET UNITYSDK_OFFSET(0x173BFFD0)
#define HAPAAMHAKHN__CTOR_OFFSET UNITYSDK_OFFSET(0x173BFF10)

inline static constexpr unsigned int HAPAAMHAKHN_TypeDefinitionIndex = 90158;

class HAPAAMHAKHN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Int32>* HHAGJCLBHAI; // 0x10
	::OCMLJFHFPGB KMEIHADGKAB; // 0x18
	::OCMLJFHFPGB HJMINFEOCLP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPAAMHAKHN__CTOR_OFFSET))(this);
	}

	::OCMLJFHFPGB LDOFBMAIJNI()
	{
		return ((::OCMLJFHFPGB(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPAAMHAKHN_LDOFBMAIJNI_OFFSET))(this);
	}

	::System::Boolean EEPODBKHJIN(::System::UInt16 MLCFEBIJHCB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + HAPAAMHAKHN_EEPODBKHJIN_OFFSET))(this, MLCFEBIJHCB);
	}

	::System::Boolean GFNKNKLGMFC(::System::UInt16 MLCFEBIJHCB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + HAPAAMHAKHN_GFNKNKLGMFC_OFFSET))(this, MLCFEBIJHCB);
	}
};
