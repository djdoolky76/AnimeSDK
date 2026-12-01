#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KDFHODAPCIA__CTOR_OFFSET UNITYSDK_OFFSET(0x17940A70)

inline static constexpr unsigned int KDFHODAPCIA_TypeDefinitionIndex = 45862;

class KDFHODAPCIA : public ::System::Object
{
public:
	::System::Int32 DDHGHLMJMCE; // 0x10
	::System::Int32 NIEOKIGKKOF; // 0x14

	::System::Void _ctor(::System::Int32 NJLBPOANOGC, ::System::Int32 IBKEPNMGFEK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KDFHODAPCIA__CTOR_OFFSET))(this, NJLBPOANOGC, IBKEPNMGFEK);
	}
};
