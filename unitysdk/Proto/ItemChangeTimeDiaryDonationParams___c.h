#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3C640)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3C680)
#define PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7D3C690)

namespace Proto
{
	inline static constexpr unsigned int ItemChangeTimeDiaryDonationParams___c_TypeDefinitionIndex = 38925;

	class ItemChangeTimeDiaryDonationParams___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeTimeDiaryDonationParams___c_TypeDefinitionIndex)->GetStaticField(0x1F260, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGETIMEDIARYDONATIONPARAMS___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
