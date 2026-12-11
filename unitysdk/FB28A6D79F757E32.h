#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FB28A6D79F757E32_A171E1A731725996_OFFSET UNITYSDK_OFFSET(0x6D006B0)
#define FB28A6D79F757E32_A3B00F21F817AB96_OFFSET UNITYSDK_OFFSET(0x6D006C0)
#define FB28A6D79F757E32_BB5C666B0CC984A4_OFFSET UNITYSDK_OFFSET(0x6D00690)
#define FB28A6D79F757E32_F38595C4CE1E6A05_OFFSET UNITYSDK_OFFSET(0x6D006A0)
#define FB28A6D79F757E32__CTOR_OFFSET UNITYSDK_OFFSET(0x6D006D0)

inline static constexpr unsigned int FB28A6D79F757E32_TypeDefinitionIndex = 34324;

class FB28A6D79F757E32 : public ::System::Attribute
{
public:
	::System::String* FFE9C6F84E82C97C; // 0x10
	::System::Int32 EB026CF1C8061F8E; // 0x18

	::System::Void _ctor(::System::Int32 F4C0696FAF4E1A07, ::System::String* E920798EBF31322C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + FB28A6D79F757E32__CTOR_OFFSET))(this, F4C0696FAF4E1A07, E920798EBF31322C);
	}

	::System::Void BB5C666B0CC984A4(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FB28A6D79F757E32_BB5C666B0CC984A4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 F38595C4CE1E6A05()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FB28A6D79F757E32_F38595C4CE1E6A05_OFFSET))(this);
	}

	::System::Void A171E1A731725996(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FB28A6D79F757E32_A171E1A731725996_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* A3B00F21F817AB96()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB28A6D79F757E32_A3B00F21F817AB96_OFFSET))(this);
	}
};
