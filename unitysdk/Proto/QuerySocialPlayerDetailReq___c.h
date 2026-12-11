#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_QUERYSOCIALPLAYERDETAILREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8163000)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8163040)
#define PROTO_QUERYSOCIALPLAYERDETAILREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8163050)

namespace Proto
{
	inline static constexpr unsigned int QuerySocialPlayerDetailReq___c_TypeDefinitionIndex = 27915;

	class QuerySocialPlayerDetailReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialPlayerDetailReq___c_TypeDefinitionIndex)->GetStaticField(0x20AB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALPLAYERDETAILREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
