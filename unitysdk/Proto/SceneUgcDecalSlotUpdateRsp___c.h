#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCDECALSLOTUPDATERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70A3AD0)
#define PROTO_SCENEUGCDECALSLOTUPDATERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70A3B10)
#define PROTO_SCENEUGCDECALSLOTUPDATERSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x70A3B20)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcDecalSlotUpdateRsp___c_TypeDefinitionIndex = 35698;

	class SceneUgcDecalSlotUpdateRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcDecalSlotUpdateRsp___c_TypeDefinitionIndex)->GetStaticField(0x1C7A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCDECALSLOTUPDATERSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
