#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define F51D1D0B62D8CDA7__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D176E0)
#define F51D1D0B62D8CDA7__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D176F0)
#define F51D1D0B62D8CDA7__CTOR_OFFSET UNITYSDK_OFFSET(0x13D176D0)

inline static constexpr unsigned int F51D1D0B62D8CDA7_TypeDefinitionIndex = 59946;

class F51D1D0B62D8CDA7 : public ::System::Attribute
{
public:
	::System::String* A8DC0F8ABB5F7578; // 0x10
	::UnityEngine::Color F086FECA121A8990; // 0x18

	::System::Void _ctor(::System::String* F86637301299D539)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F51D1D0B62D8CDA7__CTOR_OFFSET))(this, F86637301299D539);
	}

	::System::Void _ctor_1(::System::Single AE218F7B6DB3A24C, ::System::Single EFF8E71D90A1BC5E, ::System::Single E127E220E7FA5ED0, ::System::Single BF834F5665C88EA2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + F51D1D0B62D8CDA7__CTOR_1_OFFSET))(this, AE218F7B6DB3A24C, EFF8E71D90A1BC5E, E127E220E7FA5ED0, BF834F5665C88EA2);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F51D1D0B62D8CDA7__CTOR_2_OFFSET))(this);
	}
};
