#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67C73A0)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67C73E0)
#define HYGPROTOTOOL_HOUSEAPPENDENTITYINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x67C73F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int HouseAppendEntityInfo___c_TypeDefinitionIndex = 26525;

	class HouseAppendEntityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HouseAppendEntityInfo___c_TypeDefinitionIndex)->GetStaticField(0x16EA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_HOUSEAPPENDENTITYINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
