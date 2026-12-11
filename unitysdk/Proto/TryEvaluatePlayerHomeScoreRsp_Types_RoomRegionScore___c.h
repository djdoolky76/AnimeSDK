#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70CFC40)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70CFC80)
#define PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x70CFC90)

namespace Proto
{
	inline static constexpr unsigned int TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore___c_TypeDefinitionIndex = 35769;

	class TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TryEvaluatePlayerHomeScoreRsp_Types_RoomRegionScore___c_TypeDefinitionIndex)->GetStaticField(0x1C828, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCORERSP_TYPES_ROOMREGIONSCORE___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
