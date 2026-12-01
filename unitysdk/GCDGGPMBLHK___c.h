#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define GCDGGPMBLHK___C_MPAHHFPEDOA_OFFSET UNITYSDK_OFFSET(0x1C622CF0)
#define GCDGGPMBLHK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C622CA0)
#define GCDGGPMBLHK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C622CE0)

inline static constexpr unsigned int GCDGGPMBLHK___c_TypeDefinitionIndex = 44377;

class GCDGGPMBLHK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GCDGGPMBLHK___c_TypeDefinitionIndex)->GetStaticField(0x4D9F0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__10_6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GCDGGPMBLHK___c_TypeDefinitionIndex)->GetStaticField(0x4D9F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCDGGPMBLHK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDGGPMBLHK___C__CTOR_OFFSET))(this);
	}

	::System::String* MPAHHFPEDOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDGGPMBLHK___C_MPAHHFPEDOA_OFFSET))(this);
	}
};
