#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYUI64MAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81850D0)
#define HYGPROTOTOOL_MEMORYUI64MAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8185110)
#define HYGPROTOTOOL_MEMORYUI64MAP___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x8185120)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryUI64Map___c_TypeDefinitionIndex = 27985;

	class MemoryUI64Map___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryUI64Map___c_TypeDefinitionIndex)->GetStaticField(0x20B60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYUI64MAP___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
