#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARSETTLEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x755ED10)
#define PROTO_STARSETTLEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x755ED50)
#define PROTO_STARSETTLEREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x755ED60)

namespace Proto
{
	inline static constexpr unsigned int StarSettleReq___c_TypeDefinitionIndex = 38053;

	class StarSettleReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarSettleReq___c_TypeDefinitionIndex)->GetStaticField(0x1E848, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARSETTLEREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
