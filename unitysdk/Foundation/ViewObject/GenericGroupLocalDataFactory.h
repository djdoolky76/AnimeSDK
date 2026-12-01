#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EGenericMonsterIdType.h"
#include "unitysdk/KHBJBPCHDKH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BFAELJJHGPK;
class GAIIGCJJCAO;
class HALJDHEKNFG;
class OHDFHIABCFI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_CANRESOLVEMONSTERID_OFFSET UNITYSDK_OFFSET(0x1605A0C0)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_CREATELOCALGROUPDATA_OFFSET UNITYSDK_OFFSET(0x16059BB0)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_CREATELOCALMEMBERDATA_OFFSET UNITYSDK_OFFSET(0x16059D80)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_READMONSTERIDFROMMEMBERCONFIG_OFFSET UNITYSDK_OFFSET(0x1605A040)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_TOLOCALINTPROTO_OFFSET UNITYSDK_OFFSET(0x16059F80)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int GenericGroupLocalDataFactory_TypeDefinitionIndex = 75059;

	class GenericGroupLocalDataFactory : public ::System::Object
	{
	public:
		static ::GAIIGCJJCAO* CreateLocalGroupData(::System::UInt32 groupId, ::System::Collections::Generic::List_1<::System::UInt32>* createdMemberIds)
		{
			return ((::GAIIGCJJCAO*(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_CREATELOCALGROUPDATA_OFFSET))(groupId, createdMemberIds);
		}

		static ::BFAELJJHGPK* CreateLocalMemberData(::System::UInt32 groupId, ::System::UInt32 memberId, ::System::UInt32 entityRid, ::UnityEngine::Vector3 position, ::UnityEngine::Vector3 rotation, ::KHBJBPCHDKH memberType, ::System::Int32 monsterId, ::Foundation::ViewObject::EGenericMonsterIdType monsterIdType)
		{
			return ((::BFAELJJHGPK*(*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::KHBJBPCHDKH, ::System::Int32, ::Foundation::ViewObject::EGenericMonsterIdType))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_CREATELOCALMEMBERDATA_OFFSET))(groupId, memberId, entityRid, position, rotation, memberType, monsterId, monsterIdType);
		}

		static ::OHDFHIABCFI* ToLocalIntProto(::UnityEngine::Vector3 value)
		{
			return ((::OHDFHIABCFI*(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_TOLOCALINTPROTO_OFFSET))(value);
		}

		static ::System::Void ReadMonsterIdFromMemberConfig(::HALJDHEKNFG* memberConfig, ::System::Int32& monsterId, ::Foundation::ViewObject::EGenericMonsterIdType& monsterIdType)
		{
			return ((::System::Void(*)(::HALJDHEKNFG*, ::System::Int32&, ::Foundation::ViewObject::EGenericMonsterIdType&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_READMONSTERIDFROMMEMBERCONFIG_OFFSET))(memberConfig, monsterId, monsterIdType);
		}

		static ::System::Boolean CanResolveMonsterId(::System::Int32 monsterId, ::Foundation::ViewObject::EGenericMonsterIdType monsterIdType)
		{
			return ((::System::Boolean(*)(::System::Int32, ::Foundation::ViewObject::EGenericMonsterIdType))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPLOCALDATAFACTORY_CANRESOLVEMONSTERID_OFFSET))(monsterId, monsterIdType);
		}
	};
}
