#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COFFEERPSITDOWNRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7076E20)
#define PROTO_COFFEERPSITDOWNRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7076E60)
#define PROTO_COFFEERPSITDOWNRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7076E70)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpSitDownRsp___c_TypeDefinitionIndex = 35604;

	class CoffeeRpSitDownRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpSitDownRsp___c_TypeDefinitionIndex)->GetStaticField(0x1BFC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
