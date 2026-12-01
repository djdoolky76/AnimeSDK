#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define GKFDJBEDGLM___C_ALEGDKFHAIO_OFFSET UNITYSDK_OFFSET(0x17526440)
#define GKFDJBEDGLM___C_KMAMOFJLNCJ_OFFSET UNITYSDK_OFFSET(0x17526420)
#define GKFDJBEDGLM___C_OGMMHGALDJO_OFFSET UNITYSDK_OFFSET(0x17526430)
#define GKFDJBEDGLM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x175263D0)
#define GKFDJBEDGLM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17526410)

inline static constexpr unsigned int GKFDJBEDGLM___c_TypeDefinitionIndex = 85221;

class GKFDJBEDGLM___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__4_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GKFDJBEDGLM___c_TypeDefinitionIndex)->GetStaticField(0x410A0);
	}
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__7_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GKFDJBEDGLM___c_TypeDefinitionIndex)->GetStaticField(0x410A8);
	}
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__16_0()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GKFDJBEDGLM___c_TypeDefinitionIndex)->GetStaticField(0x410B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GKFDJBEDGLM___c_TypeDefinitionIndex)->GetStaticField(0x410B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKFDJBEDGLM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKFDJBEDGLM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 KMAMOFJLNCJ(::System::Int32 GBHIOJNDKEM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKFDJBEDGLM___C_KMAMOFJLNCJ_OFFSET))(this, GBHIOJNDKEM);
	}

	::System::Int32 OGMMHGALDJO(::System::Int32 GBHIOJNDKEM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKFDJBEDGLM___C_OGMMHGALDJO_OFFSET))(this, GBHIOJNDKEM);
	}

	::System::Int32 ALEGDKFHAIO(::System::Int32 GBHIOJNDKEM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKFDJBEDGLM___C_ALEGDKFHAIO_OFFSET))(this, GBHIOJNDKEM);
	}
};
