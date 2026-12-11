#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPLACEITEMBYTEMPITEMRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DB0E20)
#define PROTO_REPLACEITEMBYTEMPITEMRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DB0E60)
#define PROTO_REPLACEITEMBYTEMPITEMRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6DB0E70)

namespace Proto
{
	inline static constexpr unsigned int ReplaceItemByTempItemRsp___c_TypeDefinitionIndex = 26950;

	class ReplaceItemByTempItemRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReplaceItemByTempItemRsp___c_TypeDefinitionIndex)->GetStaticField(0x1AE98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPLACEITEMBYTEMPITEMRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
