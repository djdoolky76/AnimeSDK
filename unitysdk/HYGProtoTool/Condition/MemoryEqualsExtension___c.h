#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_MEMORYEQUALSEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBD17260)
#define HYGPROTOTOOL_CONDITION_MEMORYEQUALSEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBD17280)
#define HYGPROTOTOOL_CONDITION_MEMORYEQUALSEXTENSION___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0xBD17290)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int MemoryEqualsExtension___c_TypeDefinitionIndex = 10531;

	class MemoryEqualsExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryEqualsExtension___c_TypeDefinitionIndex)->GetStaticField(0xD138, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MEMORYEQUALSEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MEMORYEQUALSEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MEMORYEQUALSEXTENSION___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
