#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDALLDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7156420)
#define PROTO_WORLDALLDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7156440)
#define PROTO_WORLDALLDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7156450)

namespace Proto
{
	inline static constexpr unsigned int WorldAllData___c_TypeDefinitionIndex = 36091;

	class WorldAllData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldAllData___c_TypeDefinitionIndex)->GetStaticField(0x1CCA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDALLDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
