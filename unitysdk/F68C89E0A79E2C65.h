#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define F68C89E0A79E2C65__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD9A2A80)
#define F68C89E0A79E2C65__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD9A2B10)
#define F68C89E0A79E2C65__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A2A60)

inline static constexpr unsigned int F68C89E0A79E2C65_TypeDefinitionIndex = 61129;

class F68C89E0A79E2C65 : public ::System::Attribute
{
public:
	::UnityEngine::Color E82EDB15B6C516A7; // 0x10

	::System::Void _ctor(::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + F68C89E0A79E2C65__CTOR_OFFSET))(this, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0);
	}

	::System::Void _ctor_1(::System::String* F3C2BA6839587B67)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F68C89E0A79E2C65__CTOR_1_OFFSET))(this, F3C2BA6839587B67);
	}

	::System::Void _ctor_2(::System::Byte AE218F7B6DB3A24C, ::System::Byte EFF8E71D90A1BC5E, ::System::Byte E127E220E7FA5ED0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte, ::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + F68C89E0A79E2C65__CTOR_2_OFFSET))(this, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0);
	}
};
