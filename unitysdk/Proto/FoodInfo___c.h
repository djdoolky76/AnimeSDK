#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FOODINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71E4E50)
#define PROTO_FOODINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71E4E70)
#define PROTO_FOODINFO___C___CCTOR_B__82_0_OFFSET UNITYSDK_OFFSET(0x71E4E80)

namespace Proto
{
	inline static constexpr unsigned int FoodInfo___c_TypeDefinitionIndex = 36473;

	class FoodInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FoodInfo___c_TypeDefinitionIndex)->GetStaticField(0x1CF00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__82_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO___C___CCTOR_B__82_0_OFFSET))(this);
		}
	};
}
