#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DEBA00)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DEBA40)
#define PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7DEBA50)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintDataUpdateNotify___c_TypeDefinitionIndex = 39357;

	class SceneBlueprintDataUpdateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintDataUpdateNotify___c_TypeDefinitionIndex)->GetStaticField(0x1FA28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTDATAUPDATENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
