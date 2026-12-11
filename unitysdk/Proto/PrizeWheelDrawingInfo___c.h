#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PRIZEWHEELDRAWINGINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70E27B0)
#define PROTO_PRIZEWHEELDRAWINGINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70E27F0)
#define PROTO_PRIZEWHEELDRAWINGINFO___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x70E2800)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelDrawingInfo___c_TypeDefinitionIndex = 35818;

	class PrizeWheelDrawingInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelDrawingInfo___c_TypeDefinitionIndex)->GetStaticField(0x1C720, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}
