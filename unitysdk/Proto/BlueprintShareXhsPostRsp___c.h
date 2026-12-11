#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BLUEPRINTSHAREXHSPOSTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67CCE30)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67CCE70)
#define PROTO_BLUEPRINTSHAREXHSPOSTRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x67CCE80)

namespace Proto
{
	inline static constexpr unsigned int BlueprintShareXhsPostRsp___c_TypeDefinitionIndex = 26542;

	class BlueprintShareXhsPostRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BlueprintShareXhsPostRsp___c_TypeDefinitionIndex)->GetStaticField(0x16F20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTSHAREXHSPOSTRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
