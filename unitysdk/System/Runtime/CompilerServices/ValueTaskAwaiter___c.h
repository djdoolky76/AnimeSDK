#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14236DE0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14236E20)
#define SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER___C___CCTOR_B__9_0_OFFSET UNITYSDK_OFFSET(0x14236E30)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ValueTaskAwaiter___c_TypeDefinitionIndex = 42375;

	class ValueTaskAwaiter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ValueTaskAwaiter___c_TypeDefinitionIndex)->GetStaticField(0x2C658, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__9_0(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_VALUETASKAWAITER___C___CCTOR_B__9_0_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
