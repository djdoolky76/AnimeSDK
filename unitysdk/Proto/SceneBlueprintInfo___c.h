#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBLUEPRINTINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6785280)
#define PROTO_SCENEBLUEPRINTINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67852A0)
#define PROTO_SCENEBLUEPRINTINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x67852B0)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintInfo___c_TypeDefinitionIndex = 31542;

	class SceneBlueprintInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintInfo___c_TypeDefinitionIndex)->GetStaticField(0x16CD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
