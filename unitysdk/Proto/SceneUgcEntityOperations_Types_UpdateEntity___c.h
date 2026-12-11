#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x751A4A0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x751A4E0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x751A4F0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations_Types_UpdateEntity___c_TypeDefinitionIndex = 37916;

	class SceneUgcEntityOperations_Types_UpdateEntity___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations_Types_UpdateEntity___c_TypeDefinitionIndex)->GetStaticField(0x1E800, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
