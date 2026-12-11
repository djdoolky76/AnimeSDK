#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x751E800)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x751E840)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x751E850)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations_Types_Operation___c_TypeDefinitionIndex = 37923;

	class SceneUgcEntityOperations_Types_Operation___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations_Types_Operation___c_TypeDefinitionIndex)->GetStaticField(0x1E7E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
