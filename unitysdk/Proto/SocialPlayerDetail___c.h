#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALPLAYERDETAIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CAB7B0)
#define PROTO_SOCIALPLAYERDETAIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CAB7F0)
#define PROTO_SOCIALPLAYERDETAIL___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x6CAB800)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerDetail___c_TypeDefinitionIndex = 34138;

	class SocialPlayerDetail___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerDetail___c_TypeDefinitionIndex)->GetStaticField(0x1A4A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERDETAIL___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
