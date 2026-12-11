#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FURNITUREREQUIREMENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FBE8E0)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FBE920)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT___C___CCTOR_B__85_0_OFFSET UNITYSDK_OFFSET(0x7FBE930)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FurnitureRequirement___c_TypeDefinitionIndex = 40151;

	class FurnitureRequirement___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FurnitureRequirement___c_TypeDefinitionIndex)->GetStaticField(0x20358, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__85_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT___C___CCTOR_B__85_0_OFFSET))(this);
		}
	};
}
