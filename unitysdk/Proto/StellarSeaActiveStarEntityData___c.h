#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAACTIVESTARENTITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E9A060)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E9A0A0)
#define PROTO_STELLARSEAACTIVESTARENTITYDATA___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x7E9A0B0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaActiveStarEntityData___c_TypeDefinitionIndex = 27568;

	class StellarSeaActiveStarEntityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaActiveStarEntityData___c_TypeDefinitionIndex)->GetStaticField(0x1FCF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAACTIVESTARENTITYDATA___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
