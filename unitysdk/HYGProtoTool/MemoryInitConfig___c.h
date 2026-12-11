#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYINITCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73391A0)
#define HYGPROTOTOOL_MEMORYINITCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73391E0)
#define HYGPROTOTOOL_MEMORYINITCONFIG___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x73391F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryInitConfig___c_TypeDefinitionIndex = 27196;

	class MemoryInitConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryInitConfig___c_TypeDefinitionIndex)->GetStaticField(0x1D7D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYINITCONFIG___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
