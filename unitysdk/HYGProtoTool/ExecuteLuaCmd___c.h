#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_EXECUTELUACMD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E35510)
#define HYGPROTOTOOL_EXECUTELUACMD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E35550)
#define HYGPROTOTOOL_EXECUTELUACMD___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6E35560)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ExecuteLuaCmd___c_TypeDefinitionIndex = 34757;

	class ExecuteLuaCmd___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ExecuteLuaCmd___c_TypeDefinitionIndex)->GetStaticField(0x1B0D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXECUTELUACMD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXECUTELUACMD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_EXECUTELUACMD___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
