#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENECREATURETANKINTERACTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81C6E80)
#define PROTO_SCENECREATURETANKINTERACTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81C6EC0)
#define PROTO_SCENECREATURETANKINTERACTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x81C6ED0)

namespace Proto
{
	inline static constexpr unsigned int SceneCreatureTankInteractRsp___c_TypeDefinitionIndex = 28132;

	class SceneCreatureTankInteractRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneCreatureTankInteractRsp___c_TypeDefinitionIndex)->GetStaticField(0x20CC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
