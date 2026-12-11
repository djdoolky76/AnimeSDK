#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_QUERYCURRREGIONHTTPRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6593900)
#define PROTO_QUERYCURRREGIONHTTPRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6593920)
#define PROTO_QUERYCURRREGIONHTTPRSP___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x6593930)

namespace Proto
{
	inline static constexpr unsigned int QueryCurrRegionHttpRsp___c_TypeDefinitionIndex = 30375;

	class QueryCurrRegionHttpRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(QueryCurrRegionHttpRsp___c_TypeDefinitionIndex)->GetStaticField(0x155C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
