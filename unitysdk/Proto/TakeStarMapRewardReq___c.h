#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TAKESTARMAPREWARDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE88B0)
#define PROTO_TAKESTARMAPREWARDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE88F0)
#define PROTO_TAKESTARMAPREWARDREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6CE8900)

namespace Proto
{
	inline static constexpr unsigned int TakeStarMapRewardReq___c_TypeDefinitionIndex = 34264;

	class TakeStarMapRewardReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TakeStarMapRewardReq___c_TypeDefinitionIndex)->GetStaticField(0x1A500, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTARMAPREWARDREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
