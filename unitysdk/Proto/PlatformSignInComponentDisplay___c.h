#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64BC370)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64BC3B0)
#define PROTO_PLATFORMSIGNINCOMPONENTDISPLAY___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x64BC3C0)

namespace Proto
{
	inline static constexpr unsigned int PlatformSignInComponentDisplay___c_TypeDefinitionIndex = 29802;

	class PlatformSignInComponentDisplay___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlatformSignInComponentDisplay___c_TypeDefinitionIndex)->GetStaticField(0x14800, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMSIGNINCOMPONENTDISPLAY___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
