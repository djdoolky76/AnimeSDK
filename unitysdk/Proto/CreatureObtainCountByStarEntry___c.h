#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8007C00)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8007C20)
#define PROTO_CREATUREOBTAINCOUNTBYSTARENTRY___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x8007C30)

namespace Proto
{
	inline static constexpr unsigned int CreatureObtainCountByStarEntry___c_TypeDefinitionIndex = 40354;

	class CreatureObtainCountByStarEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreatureObtainCountByStarEntry___c_TypeDefinitionIndex)->GetStaticField(0x203D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREOBTAINCOUNTBYSTARENTRY___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
