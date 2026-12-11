#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF91B10)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBF91B50)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0xBF91B60)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SceneEntityOnTileTypeCountExtension___c_TypeDefinitionIndex = 11264;

	class SceneEntityOnTileTypeCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityOnTileTypeCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xD380, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
