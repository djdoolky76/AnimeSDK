#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define AIMJLONCOIE___C_BGJNBMANEFO_OFFSET UNITYSDK_OFFSET(0x1CE82190)
#define AIMJLONCOIE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE82140)
#define AIMJLONCOIE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE82180)

inline static constexpr unsigned int AIMJLONCOIE___c_TypeDefinitionIndex = 70108;

class AIMJLONCOIE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AIMJLONCOIE___c_TypeDefinitionIndex)->GetStaticField(0x40760);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__18_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AIMJLONCOIE___c_TypeDefinitionIndex)->GetStaticField(0x40768);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIMJLONCOIE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMJLONCOIE___C__CTOR_OFFSET))(this);
	}

	::System::Boolean BGJNBMANEFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMJLONCOIE___C_BGJNBMANEFO_OFFSET))(this);
	}
};
