#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DCOINPDGEMM___C_DBEHDOKKJOP_OFFSET UNITYSDK_OFFSET(0x1042AD00)
#define DCOINPDGEMM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1042ACB0)
#define DCOINPDGEMM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1042ACF0)

inline static constexpr unsigned int DCOINPDGEMM___c_TypeDefinitionIndex = 61530;

class DCOINPDGEMM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DCOINPDGEMM___c_TypeDefinitionIndex)->GetStaticField(0x52DB0);
	}
	static ::System::Func_2<::System::String*, ::System::Object*>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DCOINPDGEMM___c_TypeDefinitionIndex)->GetStaticField(0x52DB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCOINPDGEMM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCOINPDGEMM___C__CTOR_OFFSET))(this);
	}

	::System::Object* DBEHDOKKJOP(::System::String* AONNLBOJDED)
	{
		return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DCOINPDGEMM___C_DBEHDOKKJOP_OFFSET))(this, AONNLBOJDED);
	}
};
