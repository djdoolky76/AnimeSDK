#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_BUILDINGREQUIREMENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CA9290)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CA92D0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT___C___CCTOR_B__81_0_OFFSET UNITYSDK_OFFSET(0x7CA92E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BuildingRequirement___c_TypeDefinitionIndex = 38566;

	class BuildingRequirement___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BuildingRequirement___c_TypeDefinitionIndex)->GetStaticField(0x1EC78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__81_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT___C___CCTOR_B__81_0_OFFSET))(this);
		}
	};
}
