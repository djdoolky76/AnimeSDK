#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYIU64MAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DBB070)
#define HYGPROTOTOOL_MEMORYIU64MAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DBB0B0)
#define HYGPROTOTOOL_MEMORYIU64MAP___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7DBB0C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryIU64Map___c_TypeDefinitionIndex = 39256;

	class MemoryIU64Map___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryIU64Map___c_TypeDefinitionIndex)->GetStaticField(0x1F528, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYIU64MAP___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
