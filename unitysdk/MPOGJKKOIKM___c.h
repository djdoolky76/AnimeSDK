#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MPOGJKKOIKM___C_AKJBFJLMMFB_OFFSET UNITYSDK_OFFSET(0x15ED7160)
#define MPOGJKKOIKM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15ED7110)
#define MPOGJKKOIKM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED7150)

inline static constexpr unsigned int MPOGJKKOIKM___c_TypeDefinitionIndex = 80069;

class MPOGJKKOIKM___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__14_1()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MPOGJKKOIKM___c_TypeDefinitionIndex)->GetStaticField(0x3B8D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MPOGJKKOIKM___c_TypeDefinitionIndex)->GetStaticField(0x3B8D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPOGJKKOIKM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPOGJKKOIKM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 AKJBFJLMMFB(::System::Int32 OEPKJEENNNP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPOGJKKOIKM___C_AKJBFJLMMFB_OFFSET))(this, OEPKJEENNNP);
	}
};
