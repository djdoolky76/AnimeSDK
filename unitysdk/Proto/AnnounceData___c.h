#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ANNOUNCEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F35C30)
#define PROTO_ANNOUNCEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F35C70)
#define PROTO_ANNOUNCEDATA___C___CCTOR_B__65_0_OFFSET UNITYSDK_OFFSET(0x7F35C80)

namespace Proto
{
	inline static constexpr unsigned int AnnounceData___c_TypeDefinitionIndex = 39807;

	class AnnounceData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AnnounceData___c_TypeDefinitionIndex)->GetStaticField(0x1FDC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__65_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANNOUNCEDATA___C___CCTOR_B__65_0_OFFSET))(this);
		}
	};
}
