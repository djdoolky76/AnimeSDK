#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALCROPMARKETINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7476650)
#define PROTO_SOCIALCROPMARKETINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7476690)
#define PROTO_SOCIALCROPMARKETINFO___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x74766A0)

namespace Proto
{
	inline static constexpr unsigned int SocialCropMarketInfo___c_TypeDefinitionIndex = 37555;

	class SocialCropMarketInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialCropMarketInfo___c_TypeDefinitionIndex)->GetStaticField(0x1E4C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETINFO___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}
