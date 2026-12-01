#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define ACAKMBPMMHP_BGOJDMLGEDF___C_AGLCFPEHNCD_OFFSET UNITYSDK_OFFSET(0x136D6720)
#define ACAKMBPMMHP_BGOJDMLGEDF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x136D66D0)
#define ACAKMBPMMHP_BGOJDMLGEDF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x136D6710)

inline static constexpr unsigned int ACAKMBPMMHP_BGOJDMLGEDF___c_TypeDefinitionIndex = 61758;

class ACAKMBPMMHP_BGOJDMLGEDF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACAKMBPMMHP_BGOJDMLGEDF___c_TypeDefinitionIndex)->GetStaticField(0x40630);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__9_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ACAKMBPMMHP_BGOJDMLGEDF___c_TypeDefinitionIndex)->GetStaticField(0x40638);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF___C__CTOR_OFFSET))(this);
	}

	::System::Boolean AGLCFPEHNCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAKMBPMMHP_BGOJDMLGEDF___C_AGLCFPEHNCD_OFFSET))(this);
	}
};
