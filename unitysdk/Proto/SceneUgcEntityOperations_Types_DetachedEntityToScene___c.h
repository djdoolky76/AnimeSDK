#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_DETACHEDENTITYTOSCENE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x751BEF0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_DETACHEDENTITYTOSCENE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x751BF30)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_DETACHEDENTITYTOSCENE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x751BF40)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations_Types_DetachedEntityToScene___c_TypeDefinitionIndex = 37920;

	class SceneUgcEntityOperations_Types_DetachedEntityToScene___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations_Types_DetachedEntityToScene___c_TypeDefinitionIndex)->GetStaticField(0x1E7E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_DETACHEDENTITYTOSCENE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_DETACHEDENTITYTOSCENE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_DETACHEDENTITYTOSCENE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
