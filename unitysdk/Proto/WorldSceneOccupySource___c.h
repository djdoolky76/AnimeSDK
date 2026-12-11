#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDSCENEOCCUPYSOURCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71FAA50)
#define PROTO_WORLDSCENEOCCUPYSOURCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71FAA70)
#define PROTO_WORLDSCENEOCCUPYSOURCE___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x71FAA80)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource___c_TypeDefinitionIndex = 36525;

	class WorldSceneOccupySource___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource___c_TypeDefinitionIndex)->GetStaticField(0x1D108, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
