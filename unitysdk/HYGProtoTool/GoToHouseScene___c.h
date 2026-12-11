#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_GOTOHOUSESCENE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A109B0)
#define HYGPROTOTOOL_GOTOHOUSESCENE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A109F0)
#define HYGPROTOTOOL_GOTOHOUSESCENE___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6A10A00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GoToHouseScene___c_TypeDefinitionIndex = 32820;

	class GoToHouseScene___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GoToHouseScene___c_TypeDefinitionIndex)->GetStaticField(0x18658, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOHOUSESCENE___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
