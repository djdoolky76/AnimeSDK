#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MUSEUMREPLACEDONATERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C04220)
#define PROTO_MUSEUMREPLACEDONATERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C04260)
#define PROTO_MUSEUMREPLACEDONATERSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7C04270)

namespace Proto
{
	inline static constexpr unsigned int MuseumReplaceDonateRsp___c_TypeDefinitionIndex = 38232;

	class MuseumReplaceDonateRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MuseumReplaceDonateRsp___c_TypeDefinitionIndex)->GetStaticField(0x1EAF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MUSEUMREPLACEDONATERSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
