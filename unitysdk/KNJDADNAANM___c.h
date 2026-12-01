#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKEANEHKPPF;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KNJDADNAANM___C_OLFOKNGFEOB_OFFSET UNITYSDK_OFFSET(0x180B0F70)
#define KNJDADNAANM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x180B0F20)
#define KNJDADNAANM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x180B0F60)

inline static constexpr unsigned int KNJDADNAANM___c_TypeDefinitionIndex = 73760;

class KNJDADNAANM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KNJDADNAANM___c_TypeDefinitionIndex)->GetStaticField(0x41670);
	}
	static ::System::Func_2<::System::Int32, ::JKEANEHKPPF*>** StaticGet___9__12_0()
	{
		return (::System::Func_2<::System::Int32, ::JKEANEHKPPF*>**)Il2CppClass::FromTypeDefinitionIndex(KNJDADNAANM___c_TypeDefinitionIndex)->GetStaticField(0x41678);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNJDADNAANM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJDADNAANM___C__CTOR_OFFSET))(this);
	}

	::JKEANEHKPPF* OLFOKNGFEOB(::System::Int32 PMNHGIAMGML)
	{
		return ((::JKEANEHKPPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNJDADNAANM___C_OLFOKNGFEOB_OFFSET))(this, PMNHGIAMGML);
	}
};
