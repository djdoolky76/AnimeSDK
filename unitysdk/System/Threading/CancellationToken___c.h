#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_THREADING_CANCELLATIONTOKEN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x143D7D90)
#define SYSTEM_THREADING_CANCELLATIONTOKEN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x143D7DB0)
#define SYSTEM_THREADING_CANCELLATIONTOKEN___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x143D7DC0)

namespace System::Threading
{
	inline static constexpr unsigned int CancellationToken___c_TypeDefinitionIndex = 43491;

	class CancellationToken___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CancellationToken___c_TypeDefinitionIndex)->GetStaticField(0x2CF28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKEN___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKEN___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__26_0(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKEN___C___CCTOR_B__26_0_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
