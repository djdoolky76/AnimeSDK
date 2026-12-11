#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEOPENCHESTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67BE460)
#define PROTO_SCENEOPENCHESTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67BE4A0)
#define PROTO_SCENEOPENCHESTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x67BE4B0)

namespace Proto
{
	inline static constexpr unsigned int SceneOpenChestRsp___c_TypeDefinitionIndex = 26504;

	class SceneOpenChestRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneOpenChestRsp___c_TypeDefinitionIndex)->GetStaticField(0x17178, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
