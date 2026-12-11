#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D19490)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D194D0)
#define HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6D194E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateEntityWithRandomLocation___c_TypeDefinitionIndex = 34361;

	class CreateEntityWithRandomLocation___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateEntityWithRandomLocation___c_TypeDefinitionIndex)->GetStaticField(0x1A6A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYWITHRANDOMLOCATION___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
