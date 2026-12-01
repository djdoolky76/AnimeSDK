#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define CLMJKFJIJKK___C_FIHCJILMJBL_OFFSET UNITYSDK_OFFSET(0x1323DEF0)
#define CLMJKFJIJKK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1323DEA0)
#define CLMJKFJIJKK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1323DEE0)

inline static constexpr unsigned int CLMJKFJIJKK___c_TypeDefinitionIndex = 56602;

class CLMJKFJIJKK___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__54_15()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CLMJKFJIJKK___c_TypeDefinitionIndex)->GetStaticField(0x3D770);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CLMJKFJIJKK___c_TypeDefinitionIndex)->GetStaticField(0x3D778);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLMJKFJIJKK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMJKFJIJKK___C__CTOR_OFFSET))(this);
	}

	::System::String* FIHCJILMJBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMJKFJIJKK___C_FIHCJILMJBL_OFFSET))(this);
	}
};
