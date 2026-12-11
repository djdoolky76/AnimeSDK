#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBLUEPRINTCOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB6EC0)
#define PROTO_SCENEBLUEPRINTCOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB6EE0)
#define PROTO_SCENEBLUEPRINTCOMPDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7CB6EF0)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintCompData___c_TypeDefinitionIndex = 38592;

	class SceneBlueprintCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintCompData___c_TypeDefinitionIndex)->GetStaticField(0x1EFA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
