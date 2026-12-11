#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9E163C6FFAD3272.h"

#define F8C2466C7F376C73__CTOR_OFFSET UNITYSDK_OFFSET(0xA3DBD90)

inline static constexpr unsigned int F8C2466C7F376C73_TypeDefinitionIndex = 24779;

class F8C2466C7F376C73 : public ::A9E163C6FFAD3272
{
public:
	::System::Boolean B4D7C9E19C160CD7; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 EF961574D7E50379; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8C2466C7F376C73__CTOR_OFFSET))(this);
	}
};
