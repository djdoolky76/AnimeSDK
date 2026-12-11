#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALGIFTRETURNINFONOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DD3B80)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD3BC0)
#define PROTO_SOCIALGIFTRETURNINFONOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6DD3BD0)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftReturnInfoNotify___c_TypeDefinitionIndex = 27037;

	class SocialGiftReturnInfoNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftReturnInfoNotify___c_TypeDefinitionIndex)->GetStaticField(0x1AF20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTRETURNINFONOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
