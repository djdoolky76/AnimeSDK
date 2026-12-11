#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_USEITEMCROPPLANTPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F03E0)
#define PROTO_USEITEMCROPPLANTPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71F0420)
#define PROTO_USEITEMCROPPLANTPARAM___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x71F0430)

namespace Proto
{
	inline static constexpr unsigned int UseItemCropPlantParam___c_TypeDefinitionIndex = 36495;

	class UseItemCropPlantParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UseItemCropPlantParam___c_TypeDefinitionIndex)->GetStaticField(0x1D0E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__40_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPPLANTPARAM___C___CCTOR_B__40_0_OFFSET))(this);
		}
	};
}
