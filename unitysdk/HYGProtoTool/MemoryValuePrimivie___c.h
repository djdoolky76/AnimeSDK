#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FC5DB0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FC5DF0)
#define HYGPROTOTOOL_MEMORYVALUEPRIMIVIE___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x7FC5E00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryValuePrimivie___c_TypeDefinitionIndex = 40175;

	class MemoryValuePrimivie___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryValuePrimivie___c_TypeDefinitionIndex)->GetStaticField(0x20368, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__40_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYVALUEPRIMIVIE___C___CCTOR_B__40_0_OFFSET))(this);
		}
	};
}
