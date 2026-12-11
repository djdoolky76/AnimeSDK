#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x631A910)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x631A950)
#define PROTO_FRIENDBESTIEMOMENTUPDATEREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x631A960)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentUpdateReq___c_TypeDefinitionIndex = 28961;

	class FriendBestieMomentUpdateReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMomentUpdateReq___c_TypeDefinitionIndex)->GetStaticField(0x126F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTUPDATEREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
