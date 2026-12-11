#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PLACEITEMONGROUND___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7518A50)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PLACEITEMONGROUND___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7518A90)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PLACEITEMONGROUND___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7518AA0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations_Types_PlaceItemOnGround___c_TypeDefinitionIndex = 37912;

	class SceneUgcEntityOperations_Types_PlaceItemOnGround___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations_Types_PlaceItemOnGround___c_TypeDefinitionIndex)->GetStaticField(0x1E7F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PLACEITEMONGROUND___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PLACEITEMONGROUND___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PLACEITEMONGROUND___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
