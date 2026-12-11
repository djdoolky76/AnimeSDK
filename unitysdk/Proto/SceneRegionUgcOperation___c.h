#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEREGIONUGCOPERATION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6939040)
#define PROTO_SCENEREGIONUGCOPERATION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6939080)
#define PROTO_SCENEREGIONUGCOPERATION___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6939090)

namespace Proto
{
	inline static constexpr unsigned int SceneRegionUgcOperation___c_TypeDefinitionIndex = 32256;

	class SceneRegionUgcOperation___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneRegionUgcOperation___c_TypeDefinitionIndex)->GetStaticField(0x184B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCOPERATION___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
