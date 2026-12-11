#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_TYPES_LEVELINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x673BFA0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_TYPES_LEVELINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x673BFE0)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_TYPES_LEVELINFO___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x673BFF0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ConstructionSiteConfig_Types_LevelInfo___c_TypeDefinitionIndex = 31338;

	class ConstructionSiteConfig_Types_LevelInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConstructionSiteConfig_Types_LevelInfo___c_TypeDefinitionIndex)->GetStaticField(0x16948, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_TYPES_LEVELINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_TYPES_LEVELINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG_TYPES_LEVELINFO___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
