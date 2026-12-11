#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EMOTIONTRIGGERDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x654EAC0)
#define PROTO_EMOTIONTRIGGERDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x654EB00)
#define PROTO_EMOTIONTRIGGERDATA___C___CCTOR_B__65_0_OFFSET UNITYSDK_OFFSET(0x654EB10)

namespace Proto
{
	inline static constexpr unsigned int EmotionTriggerData___c_TypeDefinitionIndex = 30186;

	class EmotionTriggerData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData___c_TypeDefinitionIndex)->GetStaticField(0x14E98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__65_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA___C___CCTOR_B__65_0_OFFSET))(this);
		}
	};
}
