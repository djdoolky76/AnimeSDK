#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DNMOMLMFIGN_CFHALCDHBOC__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0A290)

inline static constexpr unsigned int DNMOMLMFIGN_CFHALCDHBOC_TypeDefinitionIndex = 47421;

class DNMOMLMFIGN_CFHALCDHBOC : public ::System::Object
{
public:
	::System::Action* NADMMLIDODN; // 0x10
	::System::Int32 DNFLBOFIEAN; // 0x18
	::System::UInt32 OBBBDNGBEKJ; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_CFHALCDHBOC__CTOR_OFFSET))(this);
	}
};
