#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EGenericMonsterIdType.h"
#include "unitysdk/KHBJBPCHDKH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ExtraGroupMemberBuildData.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNMGONAFCOM;
class FBBEFPGONFL;
class HALJDHEKNFG;

#define FOUNDATION_VIEWOBJECT_GENERICGROUPMEMBERCONFIGRESOLVER_CREATERUNTIMEMEMBERCONFIG_OFFSET UNITYSDK_OFFSET(0x13883890)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPMEMBERCONFIGRESOLVER_TRYRESOLVEVIEWOBJECTCONFIG_OFFSET UNITYSDK_OFFSET(0x13883200)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int GenericGroupMemberConfigResolver_TypeDefinitionIndex = 76960;

	class GenericGroupMemberConfigResolver : public ::System::Object
	{
	public:
		static ::System::Boolean TryResolveViewObjectConfig(::System::UInt32 groupId, ::System::UInt32 memberId, ::HALJDHEKNFG* memberConfig, ::FBBEFPGONFL* paramOverride, ::Foundation::ViewObject::ExtraGroupMemberBuildData& buildData, ::CNMGONAFCOM* rawViewObjectConfig)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::HALJDHEKNFG*, ::FBBEFPGONFL*, ::Foundation::ViewObject::ExtraGroupMemberBuildData&, ::CNMGONAFCOM*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPMEMBERCONFIGRESOLVER_TRYRESOLVEVIEWOBJECTCONFIG_OFFSET))(groupId, memberId, memberConfig, paramOverride, buildData, rawViewObjectConfig);
		}

		static ::HALJDHEKNFG* CreateRuntimeMemberConfig(::System::UInt32 memberId, ::KHBJBPCHDKH memberType, ::System::Int32 viewObjectId, ::UnityEngine::Vector3 position, ::UnityEngine::Vector3 rotation, ::System::Int32 monsterId, ::Foundation::ViewObject::EGenericMonsterIdType monsterIdType)
		{
			return ((::HALJDHEKNFG*(*)(::System::UInt32, ::KHBJBPCHDKH, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::Foundation::ViewObject::EGenericMonsterIdType))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPMEMBERCONFIGRESOLVER_CREATERUNTIMEMEMBERCONFIG_OFFSET))(memberId, memberType, viewObjectId, position, rotation, monsterId, monsterIdType);
		}
	};
}
