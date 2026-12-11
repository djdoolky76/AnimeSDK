#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CROPMARKETPERIODCROPGROUP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69FC6D0)
#define PROTO_CROPMARKETPERIODCROPGROUP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69FC710)
#define PROTO_CROPMARKETPERIODCROPGROUP___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x69FC720)

namespace Proto
{
	inline static constexpr unsigned int CropMarketPeriodCropGroup___c_TypeDefinitionIndex = 32778;

	class CropMarketPeriodCropGroup___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CropMarketPeriodCropGroup___c_TypeDefinitionIndex)->GetStaticField(0x18770, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETPERIODCROPGROUP___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
