#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74BD150)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74BD190)
#define PROTO_CODEXTAKETOTALSCOREREWARDSREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x74BD1A0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeTotalScoreRewardsReq___c_TypeDefinitionIndex = 37729;

	class CodexTakeTotalScoreRewardsReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeTotalScoreRewardsReq___c_TypeDefinitionIndex)->GetStaticField(0x1E2B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOTALSCOREREWARDSREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
