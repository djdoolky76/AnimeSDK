#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBEHAVIOURCOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F6090)
#define PROTO_SCENEBEHAVIOURCOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81F60B0)
#define PROTO_SCENEBEHAVIOURCOMPDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x81F60C0)

namespace Proto
{
	inline static constexpr unsigned int SceneBehaviourCompData___c_TypeDefinitionIndex = 28255;

	class SceneBehaviourCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBehaviourCompData___c_TypeDefinitionIndex)->GetStaticField(0x20F88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
