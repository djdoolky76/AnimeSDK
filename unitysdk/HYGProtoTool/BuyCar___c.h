#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_BUYCAR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6745240)
#define HYGPROTOTOOL_BUYCAR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6745280)
#define HYGPROTOTOOL_BUYCAR___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6745290)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BuyCar___c_TypeDefinitionIndex = 31373;

	class BuyCar___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BuyCar___c_TypeDefinitionIndex)->GetStaticField(0x16940, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUYCAR___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
