#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRAINGAMECUSTOMDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62A4A40)
#define PROTO_TRAINGAMECUSTOMDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62A4A80)
#define PROTO_TRAINGAMECUSTOMDATA___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x62A4A90)

namespace Proto
{
	inline static constexpr unsigned int TrainGameCustomData___c_TypeDefinitionIndex = 26355;

	class TrainGameCustomData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrainGameCustomData___c_TypeDefinitionIndex)->GetStaticField(0x12320, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECUSTOMDATA___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
