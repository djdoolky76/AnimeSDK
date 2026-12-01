#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PADGHLPGLHP__CTOR_OFFSET UNITYSDK_OFFSET(0x14A702D0)

inline static constexpr unsigned int PADGHLPGLHP_TypeDefinitionIndex = 74932;

class PADGHLPGLHP : public ::System::Object
{
public:
	::System::Int32 OBJKBCHDNNO; // 0x10
	::System::Boolean GBFLPOLPJCK; // 0x14

	::System::Void _ctor(::System::Boolean GBFLPOLPJCK, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + PADGHLPGLHP__CTOR_OFFSET))(this, GBFLPOLPJCK, OBJKBCHDNNO);
	}
};
