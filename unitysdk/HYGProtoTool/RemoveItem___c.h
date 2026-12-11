#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_REMOVEITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82579D0)
#define HYGPROTOTOOL_REMOVEITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8257A10)
#define HYGPROTOTOOL_REMOVEITEM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x8257A20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveItem___c_TypeDefinitionIndex = 28477;

	class RemoveItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RemoveItem___c_TypeDefinitionIndex)->GetStaticField(0x20DF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEITEM___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
