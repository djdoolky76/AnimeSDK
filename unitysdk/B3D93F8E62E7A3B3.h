#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO { class Stream; }

#define B3D93F8E62E7A3B3_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8E1FF40)
#define B3D93F8E62E7A3B3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8E1FE80)
#define B3D93F8E62E7A3B3__CTOR_OFFSET UNITYSDK_OFFSET(0x8E1FE70)

inline static constexpr unsigned int B3D93F8E62E7A3B3_TypeDefinitionIndex = 21432;

class B3D93F8E62E7A3B3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3D93F8E62E7A3B3__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::System::IO::Stream* EB30153A0677D6FC, ::System::UInt64& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::UInt64&))((::PBYTE)hIl2Cpp + B3D93F8E62E7A3B3_B629189BA2DF58E9_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}

	::System::Void A1348E229CCFC584(::System::IO::Stream* EB30153A0677D6FC, ::System::UInt64& E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::UInt64&))((::PBYTE)hIl2Cpp + B3D93F8E62E7A3B3_A1348E229CCFC584_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710);
	}
};
