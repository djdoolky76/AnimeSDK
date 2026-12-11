#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NCHOOSEKBOXREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E602D0)
#define PROTO_NCHOOSEKBOXREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E60310)
#define PROTO_NCHOOSEKBOXREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6E60320)

namespace Proto
{
	inline static constexpr unsigned int NChooseKBoxReq___c_TypeDefinitionIndex = 34862;

	class NChooseKBoxReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NChooseKBoxReq___c_TypeDefinitionIndex)->GetStaticField(0x1B6B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NCHOOSEKBOXREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
