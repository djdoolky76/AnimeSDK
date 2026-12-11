#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYII64MAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64DB3A0)
#define HYGPROTOTOOL_MEMORYII64MAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64DB3E0)
#define HYGPROTOTOOL_MEMORYII64MAP___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x64DB3F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryII64Map___c_TypeDefinitionIndex = 29900;

	class MemoryII64Map___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryII64Map___c_TypeDefinitionIndex)->GetStaticField(0x143E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYII64MAP___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
