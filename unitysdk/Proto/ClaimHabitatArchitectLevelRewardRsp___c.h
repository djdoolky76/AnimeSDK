#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E41D50)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E41D90)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6E41DA0)

namespace Proto
{
	inline static constexpr unsigned int ClaimHabitatArchitectLevelRewardRsp___c_TypeDefinitionIndex = 34792;

	class ClaimHabitatArchitectLevelRewardRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClaimHabitatArchitectLevelRewardRsp___c_TypeDefinitionIndex)->GetStaticField(0x1B170, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
