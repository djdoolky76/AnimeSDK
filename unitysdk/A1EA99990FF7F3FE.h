#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A1EA99990FF7F3FE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEE44C0)

inline static constexpr unsigned int A1EA99990FF7F3FE_TypeDefinitionIndex = 16717;

class A1EA99990FF7F3FE : public ::System::Attribute
{
public:
	::System::String* E3DA5D5ACE40983C; // 0x10
	::System::Boolean BD1C28436C2D3A1E; // 0x18

	::System::Void _ctor(::System::String* E3DA5D5ACE40983C, ::System::Boolean BD1C28436C2D3A1E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + A1EA99990FF7F3FE__CTOR_OFFSET))(this, E3DA5D5ACE40983C, BD1C28436C2D3A1E);
	}
};
