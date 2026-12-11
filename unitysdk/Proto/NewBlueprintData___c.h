#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NEWBLUEPRINTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62334B0)
#define PROTO_NEWBLUEPRINTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62334F0)
#define PROTO_NEWBLUEPRINTDATA___C___CCTOR_B__93_0_OFFSET UNITYSDK_OFFSET(0x6233500)

namespace Proto
{
	inline static constexpr unsigned int NewBlueprintData___c_TypeDefinitionIndex = 26110;

	class NewBlueprintData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintData___c_TypeDefinitionIndex)->GetStaticField(0x11600, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__93_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTDATA___C___CCTOR_B__93_0_OFFSET))(this);
		}
	};
}
