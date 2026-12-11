#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define FB2099C21DFF34CC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18400)
#define FB2099C21DFF34CC__CTOR_OFFSET UNITYSDK_OFFSET(0x13D183F0)

inline static constexpr unsigned int FB2099C21DFF34CC_TypeDefinitionIndex = 60017;

class FB2099C21DFF34CC : public ::System::Attribute
{
public:
	::System::Int32 BB8A007B97680469; // 0x10

	::System::Void _ctor(::System::Int32 B619F75AEEE853EF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FB2099C21DFF34CC__CTOR_OFFSET))(this, B619F75AEEE853EF);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB2099C21DFF34CC__CTOR_1_OFFSET))(this);
	}
};
