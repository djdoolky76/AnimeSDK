#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61FAD10)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61FAD50)
#define HYGPROTOTOOL_MEMORYCONFIGTYPEMAP___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x61FAD60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryConfigTypeMap___c_TypeDefinitionIndex = 26029;

	class MemoryConfigTypeMap___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoryConfigTypeMap___c_TypeDefinitionIndex)->GetStaticField(0x10FF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGTYPEMAP___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
