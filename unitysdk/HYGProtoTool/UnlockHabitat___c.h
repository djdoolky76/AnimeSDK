#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_UNLOCKHABITAT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F92FB0)
#define HYGPROTOTOOL_UNLOCKHABITAT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F92FF0)
#define HYGPROTOTOOL_UNLOCKHABITAT___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7F93000)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UnlockHabitat___c_TypeDefinitionIndex = 40048;

	class UnlockHabitat___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UnlockHabitat___c_TypeDefinitionIndex)->GetStaticField(0x20128, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKHABITAT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKHABITAT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKHABITAT___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
