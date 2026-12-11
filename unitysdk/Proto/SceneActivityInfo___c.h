#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AD92C0)
#define PROTO_SCENEACTIVITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6AD9300)
#define PROTO_SCENEACTIVITYINFO___C___CCTOR_B__69_0_OFFSET UNITYSDK_OFFSET(0x6AD9310)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityInfo___c_TypeDefinitionIndex = 33315;

	class SceneActivityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityInfo___c_TypeDefinitionIndex)->GetStaticField(0x19288, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__69_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO___C___CCTOR_B__69_0_OFFSET))(this);
		}
	};
}
