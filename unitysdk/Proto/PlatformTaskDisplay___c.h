#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLATFORMTASKDISPLAY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8266870)
#define PROTO_PLATFORMTASKDISPLAY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82668B0)
#define PROTO_PLATFORMTASKDISPLAY___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x82668C0)

namespace Proto
{
	inline static constexpr unsigned int PlatformTaskDisplay___c_TypeDefinitionIndex = 28499;

	class PlatformTaskDisplay___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlatformTaskDisplay___c_TypeDefinitionIndex)->GetStaticField(0x20F38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKDISPLAY___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
