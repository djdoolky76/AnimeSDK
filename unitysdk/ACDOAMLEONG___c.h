#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define ACDOAMLEONG___C_KBCIFEFFHOM_OFFSET UNITYSDK_OFFSET(0x179A79F0)
#define ACDOAMLEONG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179A79A0)
#define ACDOAMLEONG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179A79E0)

inline static constexpr unsigned int ACDOAMLEONG___c_TypeDefinitionIndex = 83721;

class ACDOAMLEONG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACDOAMLEONG___c_TypeDefinitionIndex)->GetStaticField(0x3D2E0);
	}
	static ::System::Func_2<::System::Int32, ::System::Int32>** StaticGet___9__29_1()
	{
		return (::System::Func_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ACDOAMLEONG___c_TypeDefinitionIndex)->GetStaticField(0x3D2E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACDOAMLEONG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDOAMLEONG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 KBCIFEFFHOM(::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACDOAMLEONG___C_KBCIFEFFHOM_OFFSET))(this, EHFMEBFEKIL);
	}
};
