#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_HABITATARCHITECTLEVELGREATEROREQUALEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC0D6E50)
#define HYGPROTOTOOL_CONDITION_HABITATARCHITECTLEVELGREATEROREQUALEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC0D6E70)
#define HYGPROTOTOOL_CONDITION_HABITATARCHITECTLEVELGREATEROREQUALEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xC0D6E80)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int HabitatArchitectLevelGreaterOrEqualExtension___c_TypeDefinitionIndex = 11520;

	class HabitatArchitectLevelGreaterOrEqualExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HabitatArchitectLevelGreaterOrEqualExtension___c_TypeDefinitionIndex)->GetStaticField(0xEC18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATARCHITECTLEVELGREATEROREQUALEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATARCHITECTLEVELGREATEROREQUALEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_HABITATARCHITECTLEVELGREATEROREQUALEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
