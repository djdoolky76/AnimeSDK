#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LONPNBJGICL__CTOR_OFFSET UNITYSDK_OFFSET(0x15DB49A0)

inline static constexpr unsigned int LONPNBJGICL_TypeDefinitionIndex = 85191;

class LONPNBJGICL : public ::System::Object
{
public:
	::System::Boolean KOEOEGGKMFP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 OMPGFFCHEDH; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONPNBJGICL__CTOR_OFFSET))(this);
	}
};
