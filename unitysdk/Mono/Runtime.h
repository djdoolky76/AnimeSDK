#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MONO_RUNTIME_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x14243C30)
#define MONO_RUNTIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x14243C10)

namespace Mono
{
	inline static constexpr unsigned int Runtime_TypeDefinitionIndex = 42403;

	class Runtime : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_dump()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Runtime_TypeDefinitionIndex)->GetStaticField(0x2C5C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_RUNTIME__CCTOR_OFFSET))();
		}

		static ::System::String* GetDisplayName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MONO_RUNTIME_GETDISPLAYNAME_OFFSET))();
		}
	};
}
