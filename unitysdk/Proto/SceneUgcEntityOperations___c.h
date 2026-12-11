#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCENTITYOPERATIONS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x751E890)
#define PROTO_SCENEUGCENTITYOPERATIONS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x751E8D0)
#define PROTO_SCENEUGCENTITYOPERATIONS___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x751E8E0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations___c_TypeDefinitionIndex = 37926;

	class SceneUgcEntityOperations___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations___c_TypeDefinitionIndex)->GetStaticField(0x1E7D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
