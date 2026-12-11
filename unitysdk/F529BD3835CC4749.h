#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B4F8EB9E43D3DEC0.h"
#include "unitysdk/PVector2Int.h"

#define F529BD3835CC4749__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BD720)

inline static constexpr unsigned int F529BD3835CC4749_TypeDefinitionIndex = 443;

class F529BD3835CC4749 : public ::B4F8EB9E43D3DEC0
{
public:
	::System::UInt64 B42352B306ED914C; // 0x10
	::System::UInt32 FCCD35E9359ED9DF; // 0x18
	::System::Int32 B734B3DBA2856595; // 0x1C
	::PVector2Int B2218913F400679E; // 0x20
	::PVector2Int FFBD0A9F04687CA3; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F529BD3835CC4749__CTOR_OFFSET))(this);
	}
};
