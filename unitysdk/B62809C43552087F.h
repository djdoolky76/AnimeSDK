#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define B62809C43552087F_B3540D1B107683BE_OFFSET UNITYSDK_OFFSET(0x81E1830)
#define B62809C43552087F_FC7ADCA7321D3B6F_OFFSET UNITYSDK_OFFSET(0x81E18D0)
#define B62809C43552087F__CTOR_OFFSET UNITYSDK_OFFSET(0x81E1820)

inline static constexpr unsigned int B62809C43552087F_TypeDefinitionIndex = 28184;

class B62809C43552087F : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B62809C43552087F__CTOR_OFFSET))(this);
	}

	static ::System::Single B3540D1B107683BE(::System::Int32 B46EDD121193FFAE)
	{
		return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + B62809C43552087F_B3540D1B107683BE_OFFSET))(B46EDD121193FFAE);
	}

	static ::System::Int32 FC7ADCA7321D3B6F(::System::Single B46EDD121193FFAE)
	{
		return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + B62809C43552087F_FC7ADCA7321D3B6F_OFFSET))(B46EDD121193FFAE);
	}
};
