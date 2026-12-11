#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEAIQUEUECOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82D8690)
#define PROTO_SCENEAIQUEUECOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82D86D0)
#define PROTO_SCENEAIQUEUECOMPDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x82D86E0)

namespace Proto
{
	inline static constexpr unsigned int SceneAiQueueCompData___c_TypeDefinitionIndex = 28740;

	class SceneAiQueueCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneAiQueueCompData___c_TypeDefinitionIndex)->GetStaticField(0x21170, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEAIQUEUECOMPDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
