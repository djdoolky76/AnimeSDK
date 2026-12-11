#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14258340)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14258380)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE___C___CCTOR_B__4_0_OFFSET UNITYSDK_OFFSET(0x14258390)

namespace System::Threading
{
	inline static constexpr unsigned int CancellationTokenSource_LinkedNCancellationTokenSource___c_TypeDefinitionIndex = 42496;

	class CancellationTokenSource_LinkedNCancellationTokenSource___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CancellationTokenSource_LinkedNCancellationTokenSource___c_TypeDefinitionIndex)->GetStaticField(0x2C760, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE___C__CTOR_OFFSET))(this);
		}

		::System::Void __cctor_b__4_0(::System::Object* F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE___C___CCTOR_B__4_0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
