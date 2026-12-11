#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/CppCheckFunction.h"

namespace System { class String; }

#define F19E8BC58A775989_BA77E338C1BA47B6_OFFSET UNITYSDK_OFFSET(0x74B1870)
#define F19E8BC58A775989_FC0732C2AC6514B2_OFFSET UNITYSDK_OFFSET(0x74B1890)
#define F19E8BC58A775989__CTOR_OFFSET UNITYSDK_OFFSET(0x74B1880)

inline static constexpr unsigned int F19E8BC58A775989_TypeDefinitionIndex = 37703;

class F19E8BC58A775989 : public ::System::Attribute
{
public:
	::System::String* B23DF6B6DCA5079D; // 0x10
	::miHoYo::HYG::CppCheckFunction E16D4C3C40030C6D; // 0x18

	::System::Void _ctor(::miHoYo::HYG::CppCheckFunction A88DC91F8D63D860, ::System::String* EE977A3E50412A09)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CppCheckFunction, ::System::String*))((::PBYTE)hIl2Cpp + F19E8BC58A775989__CTOR_OFFSET))(this, A88DC91F8D63D860, EE977A3E50412A09);
	}

	::miHoYo::HYG::CppCheckFunction BA77E338C1BA47B6()
	{
		return ((::miHoYo::HYG::CppCheckFunction(*)(::PVOID))((::PBYTE)hIl2Cpp + F19E8BC58A775989_BA77E338C1BA47B6_OFFSET))(this);
	}

	::System::String* FC0732C2AC6514B2()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F19E8BC58A775989_FC0732C2AC6514B2_OFFSET))(this);
	}
};
