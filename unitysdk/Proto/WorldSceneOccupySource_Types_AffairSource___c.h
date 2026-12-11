#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F8560)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71F8580)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x71F8590)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_Types_AffairSource___c_TypeDefinitionIndex = 36511;

	class WorldSceneOccupySource_Types_AffairSource___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_Types_AffairSource___c_TypeDefinitionIndex)->GetStaticField(0x1D118, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
