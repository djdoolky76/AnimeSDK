#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CEAFF0)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CEB030)
#define HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6CEB040)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneCriticalEntityFilterConfig___c_TypeDefinitionIndex = 34271;

	class SceneCriticalEntityFilterConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneCriticalEntityFilterConfig___c_TypeDefinitionIndex)->GetStaticField(0x1A6D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECRITICALENTITYFILTERCONFIG___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
