#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_AFFAIRTRIGGERINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69EBA20)
#define PROTO_AFFAIRTRIGGERINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69EBA40)
#define PROTO_AFFAIRTRIGGERINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x69EBA50)

namespace Proto
{
	inline static constexpr unsigned int AffairTriggerInfo___c_TypeDefinitionIndex = 32728;

	class AffairTriggerInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AffairTriggerInfo___c_TypeDefinitionIndex)->GetStaticField(0x186B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
