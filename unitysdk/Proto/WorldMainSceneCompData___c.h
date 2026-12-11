#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDMAINSCENECOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D4EBF0)
#define PROTO_WORLDMAINSCENECOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D4EC10)
#define PROTO_WORLDMAINSCENECOMPDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6D4EC20)

namespace Proto
{
	inline static constexpr unsigned int WorldMainSceneCompData___c_TypeDefinitionIndex = 34492;

	class WorldMainSceneCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldMainSceneCompData___c_TypeDefinitionIndex)->GetStaticField(0x1ABC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDMAINSCENECOMPDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
