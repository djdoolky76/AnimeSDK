#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ENTITYCONFIGS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8113F20)
#define HYGPROTOTOOL_ENTITYCONFIGS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8113F60)
#define HYGPROTOTOOL_ENTITYCONFIGS___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x8113F70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityConfigs___c_TypeDefinitionIndex = 27704;

	class EntityConfigs___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityConfigs___c_TypeDefinitionIndex)->GetStaticField(0x20960, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYCONFIGS___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
