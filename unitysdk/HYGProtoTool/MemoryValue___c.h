#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYVALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB0110)
#define HYGPROTOTOOL_MEMORYVALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB0150)
#define HYGPROTOTOOL_MEMORYVALUE___C___CCTOR_B__79_0_OFFSET UNITYSDK_OFFSET(0x7CB0160)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryValue___c_TypeDefinitionIndex = 38572;

	class MemoryValue___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryValue___c_TypeDefinitionIndex)->GetStaticField(0x1EC80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__79_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUE___C___CCTOR_B__79_0_OFFSET))(this);
		}
	};
}
