#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CHECKINTERVAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C4AC0)
#define HYGPROTOTOOL_CHECKINTERVAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65C4B00)
#define HYGPROTOTOOL_CHECKINTERVAL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x65C4B10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CheckInterval___c_TypeDefinitionIndex = 30476;

	class CheckInterval___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CheckInterval___c_TypeDefinitionIndex)->GetStaticField(0x152F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHECKINTERVAL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHECKINTERVAL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHECKINTERVAL___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
