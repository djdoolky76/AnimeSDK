#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALPLAYERINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7247160)
#define PROTO_SOCIALPLAYERINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7247180)
#define PROTO_SOCIALPLAYERINFO___C___CCTOR_B__157_0_OFFSET UNITYSDK_OFFSET(0x7247190)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerInfo___c_TypeDefinitionIndex = 36668;

	class SocialPlayerInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerInfo___c_TypeDefinitionIndex)->GetStaticField(0x1D3E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__157_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFO___C___CCTOR_B__157_0_OFFSET))(this);
		}
	};
}
