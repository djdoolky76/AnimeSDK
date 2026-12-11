#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define F5D6CD9B3C8D0100_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC6CBDB0)
#define F5D6CD9B3C8D0100_F920AB3F1B1A5A56_OFFSET UNITYSDK_OFFSET(0xC6CBD00)
#define F5D6CD9B3C8D0100__CTOR_OFFSET UNITYSDK_OFFSET(0xC6CBDA0)

inline static constexpr unsigned int F5D6CD9B3C8D0100_TypeDefinitionIndex = 13828;

class F5D6CD9B3C8D0100 : public ::System::Object
{
public:
	// static const ::System::Int32 B444D35CA5403AE7 = -0x1; // 0x0
	::System::Boolean BC3631CD5A9B6308; // 0x10
	::System::Boolean EA2DDF250721F3F7; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single FE8E216C1F191B7D; // 0x14
	::System::Int32 F70CDC3CA03F7DD1; // 0x18
	::System::Single B973BED23CE36160; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5D6CD9B3C8D0100__CTOR_OFFSET))(this);
	}

	::System::Void F920AB3F1B1A5A56()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5D6CD9B3C8D0100_F920AB3F1B1A5A56_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5D6CD9B3C8D0100_B7F01CD2DA07EA8C_OFFSET))(this);
	}
};
