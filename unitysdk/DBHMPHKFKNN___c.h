#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCLJJOMFFBF;
namespace System { template <typename T> class Action_1; }

#define DBHMPHKFKNN___C_FMFGLPMCJBJ_OFFSET UNITYSDK_OFFSET(0x103FA2D0)
#define DBHMPHKFKNN___C_LALIHHCFFIJ_OFFSET UNITYSDK_OFFSET(0x103FA2C0)
#define DBHMPHKFKNN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x103FA270)
#define DBHMPHKFKNN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x103FA2B0)

inline static constexpr unsigned int DBHMPHKFKNN___c_TypeDefinitionIndex = 77082;

class DBHMPHKFKNN___c : public ::System::Object
{
public:
	static ::System::Action_1<::DCLJJOMFFBF*>** StaticGet___9__1_3()
	{
		return (::System::Action_1<::DCLJJOMFFBF*>**)Il2CppClass::FromTypeDefinitionIndex(DBHMPHKFKNN___c_TypeDefinitionIndex)->GetStaticField(0x4D6C0);
	}
	static ::System::Action_1<::DCLJJOMFFBF*>** StaticGet___9__1_5()
	{
		return (::System::Action_1<::DCLJJOMFFBF*>**)Il2CppClass::FromTypeDefinitionIndex(DBHMPHKFKNN___c_TypeDefinitionIndex)->GetStaticField(0x4D6C8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DBHMPHKFKNN___c_TypeDefinitionIndex)->GetStaticField(0x4D6D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBHMPHKFKNN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHMPHKFKNN___C__CTOR_OFFSET))(this);
	}

	::System::Void LALIHHCFFIJ(::DCLJJOMFFBF* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::DCLJJOMFFBF*))((::PBYTE)hIl2Cpp + DBHMPHKFKNN___C_LALIHHCFFIJ_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void FMFGLPMCJBJ(::DCLJJOMFFBF* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::DCLJJOMFFBF*))((::PBYTE)hIl2Cpp + DBHMPHKFKNN___C_FMFGLPMCJBJ_OFFSET))(this, FNBDDGINFIM);
	}
};
