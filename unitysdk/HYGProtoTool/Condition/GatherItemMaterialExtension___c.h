#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_GATHERITEMMATERIALEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3F0A90)
#define HYGPROTOTOOL_CONDITION_GATHERITEMMATERIALEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC3F0AB0)
#define HYGPROTOTOOL_CONDITION_GATHERITEMMATERIALEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xC3F0AC0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int GatherItemMaterialExtension___c_TypeDefinitionIndex = 12754;

	class GatherItemMaterialExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GatherItemMaterialExtension___c_TypeDefinitionIndex)->GetStaticField(0xF198, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GATHERITEMMATERIALEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GATHERITEMMATERIALEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GATHERITEMMATERIALEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
