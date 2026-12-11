#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8012D40)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8012D80)
#define HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x8012D90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AdjacentPositionRequirement___c_TypeDefinitionIndex = 40377;

	class AdjacentPositionRequirement___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AdjacentPositionRequirement___c_TypeDefinitionIndex)->GetStaticField(0x20340, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADJACENTPOSITIONREQUIREMENT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
