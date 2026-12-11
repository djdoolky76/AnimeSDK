#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AD8102FECF04E144;
namespace System { class String; }

#define AD8102FECF04E144_A8EC75C729C800C5_E392970FAD73EC63_OFFSET UNITYSDK_OFFSET(0xC9C9490)
#define AD8102FECF04E144_A8EC75C729C800C5__CTOR_OFFSET UNITYSDK_OFFSET(0xC9C9480)

inline static constexpr unsigned int AD8102FECF04E144_A8EC75C729C800C5_TypeDefinitionIndex = 15139;

class AD8102FECF04E144_A8EC75C729C800C5 : public ::System::Object
{
public:
	::AD8102FECF04E144* BC616BB28EA26010; // 0x10
	::System::String* BA7EF53EE123E02B; // 0x18
	::System::UInt32 FE16ECDD17837621; // 0x20
	::System::Int32 FDB31893DC81754A; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD8102FECF04E144_A8EC75C729C800C5__CTOR_OFFSET))(this);
	}

	::System::Void E392970FAD73EC63()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD8102FECF04E144_A8EC75C729C800C5_E392970FAD73EC63_OFFSET))(this);
	}
};
