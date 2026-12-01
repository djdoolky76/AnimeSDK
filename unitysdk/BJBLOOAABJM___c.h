#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BJBLOOAABJM___C_EODBMOEFDGA_OFFSET UNITYSDK_OFFSET(0x14214A20)
#define BJBLOOAABJM___C_IEOHOHKJHAJ_OFFSET UNITYSDK_OFFSET(0x14214A60)
#define BJBLOOAABJM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x142149D0)
#define BJBLOOAABJM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14214A10)

inline static constexpr unsigned int BJBLOOAABJM___c_TypeDefinitionIndex = 95885;

class BJBLOOAABJM___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__2_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BJBLOOAABJM___c_TypeDefinitionIndex)->GetStaticField(0x408D0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_4()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BJBLOOAABJM___c_TypeDefinitionIndex)->GetStaticField(0x408D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BJBLOOAABJM___c_TypeDefinitionIndex)->GetStaticField(0x408E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJBLOOAABJM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBLOOAABJM___C__CTOR_OFFSET))(this);
	}

	::System::String* EODBMOEFDGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBLOOAABJM___C_EODBMOEFDGA_OFFSET))(this);
	}

	::System::String* IEOHOHKJHAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBLOOAABJM___C_IEOHOHKJHAJ_OFFSET))(this);
	}
};
