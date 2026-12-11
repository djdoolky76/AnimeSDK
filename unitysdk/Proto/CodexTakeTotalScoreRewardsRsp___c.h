#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C8510)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62C8550)
#define PROTO_CODEXTAKETOTALSCOREREWARDSRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x62C8560)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeTotalScoreRewardsRsp___c_TypeDefinitionIndex = 26460;

	class CodexTakeTotalScoreRewardsRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeTotalScoreRewardsRsp___c_TypeDefinitionIndex)->GetStaticField(0x11FE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
