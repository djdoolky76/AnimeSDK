#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEAVATARDATAREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70D2460)
#define PROTO_UPDATEAVATARDATAREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70D24A0)
#define PROTO_UPDATEAVATARDATAREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x70D24B0)

namespace Proto
{
	inline static constexpr unsigned int UpdateAvatarDataReq___c_TypeDefinitionIndex = 35785;

	class UpdateAvatarDataReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateAvatarDataReq___c_TypeDefinitionIndex)->GetStaticField(0x1C840, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATAREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATAREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAVATARDATAREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
