#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61E0910)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61E0950)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATA___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x61E0960)

namespace Proto
{
	inline static constexpr unsigned int SceneCropMarketRecommendCompData___c_TypeDefinitionIndex = 25959;

	class SceneCropMarketRecommendCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneCropMarketRecommendCompData___c_TypeDefinitionIndex)->GetStaticField(0x11A58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATA___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
