#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CGNAOBFEMIK__CTOR_OFFSET UNITYSDK_OFFSET(0x184A39E0)

inline static constexpr unsigned int CGNAOBFEMIK_TypeDefinitionIndex = 53234;

class CGNAOBFEMIK : public ::System::Object
{
public:
	// static const ::System::Int32 IPBOIOCFKOL = 0x0; // 0x0
	// static const ::System::Int32 ALOBNHFPHKK = 0x1; // 0x0
	// static const ::System::Int32 JMMKHGFBAFB = 0x2; // 0x0
	// static const ::System::Int32 MOOAENPAMOD = 0x1; // 0x0
	// static const ::System::Int32 JAFMNCFHNIN = 0x2; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNAOBFEMIK__CTOR_OFFSET))(this);
	}
};
