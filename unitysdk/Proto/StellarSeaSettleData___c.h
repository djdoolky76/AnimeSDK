#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEASETTLEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CA58D0)
#define PROTO_STELLARSEASETTLEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CA5910)
#define PROTO_STELLARSEASETTLEDATA___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x7CA5920)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaSettleData___c_TypeDefinitionIndex = 38560;

	class StellarSeaSettleData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSettleData___c_TypeDefinitionIndex)->GetStaticField(0x1F018, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}
