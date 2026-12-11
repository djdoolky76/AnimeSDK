#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPGRADEPLANTLEVELRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E47820)
#define PROTO_UPGRADEPLANTLEVELRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E47860)
#define PROTO_UPGRADEPLANTLEVELRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7E47870)

namespace Proto
{
	inline static constexpr unsigned int UpgradePlantLevelRsp___c_TypeDefinitionIndex = 27366;

	class UpgradePlantLevelRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpgradePlantLevelRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FD28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPGRADEPLANTLEVELRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
