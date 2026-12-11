#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBLUEPRINTALLDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C62BE0)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C62C20)
#define PROTO_SCENEBLUEPRINTALLDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7C62C30)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintAllDataNotify___c_TypeDefinitionIndex = 38468;

	class SceneBlueprintAllDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintAllDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1EFA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTALLDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
