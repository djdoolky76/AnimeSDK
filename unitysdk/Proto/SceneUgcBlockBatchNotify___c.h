#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCBLOCKBATCHNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6401790)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64017D0)
#define PROTO_SCENEUGCBLOCKBATCHNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x64017E0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcBlockBatchNotify___c_TypeDefinitionIndex = 29533;

	class SceneUgcBlockBatchNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcBlockBatchNotify___c_TypeDefinitionIndex)->GetStaticField(0x14050, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCBLOCKBATCHNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
