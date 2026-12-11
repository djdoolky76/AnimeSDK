#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A4E0F0)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A4E130)
#define PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6A4E140)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintRemainShowcaseTimesNotify___c_TypeDefinitionIndex = 32992;

	class SceneBlueprintRemainShowcaseTimesNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintRemainShowcaseTimesNotify___c_TypeDefinitionIndex)->GetStaticField(0x18EE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTREMAINSHOWCASETIMESNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
