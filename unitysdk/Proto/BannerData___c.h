#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BANNERDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8155030)
#define PROTO_BANNERDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8155070)
#define PROTO_BANNERDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x8155080)

namespace Proto
{
	inline static constexpr unsigned int BannerData___c_TypeDefinitionIndex = 27876;

	class BannerData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BannerData___c_TypeDefinitionIndex)->GetStaticField(0x209B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BANNERDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANNERDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
