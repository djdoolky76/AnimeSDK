#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBIIHLHHEBE_DGEEOCCNCPB.h"
#include "unitysdk/System/Object.h"

class MABEDHIILAM;
namespace System { class String; }

#define CBIIHLHHEBE_IKHENILKCIG_OFFSET UNITYSDK_OFFSET(0x17970E90)
#define CBIIHLHHEBE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17970DC0)
#define CBIIHLHHEBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17971080)

inline static constexpr unsigned int CBIIHLHHEBE_TypeDefinitionIndex = 16274;

class CBIIHLHHEBE : public ::System::Object
{
public:
	::MABEDHIILAM* NPEBHOKEDGE; // 0x10
	::MABEDHIILAM* FGMOEMACDLI; // 0x18
	::CBIIHLHHEBE_DGEEOCCNCPB KJDADLBCEMP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIHLHHEBE__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIHLHHEBE_TOSTRING_OFFSET))(this);
	}

	::System::Int32 IKHENILKCIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBIIHLHHEBE_IKHENILKCIG_OFFSET))(this);
	}
};
