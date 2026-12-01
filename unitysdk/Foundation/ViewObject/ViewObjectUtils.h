#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHBJBPCHDKH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/ExtraGroupMemberBuildData.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BFAELJJHGPK;
class GAIIGCJJCAO;
class HALJDHEKNFG;
class LCNOKPIKJGM;
namespace Foundation::ViewObject { class ViewObjectComponentInjection; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_BUILDGROUPBYSERVERDATA_1_OFFSET UNITYSDK_OFFSET(0x151CC510)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_BUILDGROUPBYSERVERDATA_OFFSET UNITYSDK_OFFSET(0x151CC490)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_BUILDGROUPMEMBER_OFFSET UNITYSDK_OFFSET(0x151CC9C0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_BUILDVIEWOBJECTBYCONFIG_OFFSET UNITYSDK_OFFSET(0x151CD130)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_COMBINECONFIGID_OFFSET UNITYSDK_OFFSET(0x151CD3F0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GENERATEMEMBERSERVERCOMPONENT_OFFSET UNITYSDK_OFFSET(0x151CBD00)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GENERATEVOCOMMONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x151CBC70)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETALIVEGROUPMEMBERS_OFFSET UNITYSDK_OFFSET(0x151CE870)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETENTITYHANDLE_OFFSET UNITYSDK_OFFSET(0x151CBB40)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETGROUPID_OFFSET UNITYSDK_OFFSET(0x151CD440)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETMEMBERANDENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x151CEBD0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETMEMBERID_OFFSET UNITYSDK_OFFSET(0x151CD490)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETMEMBERTYPE_1_OFFSET UNITYSDK_OFFSET(0x151CD550)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETMEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x151CD4D0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_HANDLEENTITYDISSOCIATEBYDITHERFADEOUT_OFFSET UNITYSDK_OFFSET(0x151CDDD0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_ISMEMBERCONFIGBACKSTAGE_1_OFFSET UNITYSDK_OFFSET(0x151CD7E0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_ISMEMBERCONFIGBACKSTAGE_OFFSET UNITYSDK_OFFSET(0x151CD660)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_ISVIEWOBJECTENTITYBACKSTAGE_OFFSET UNITYSDK_OFFSET(0x151CE750)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_RESETVIEWOBJECTANDENTITYPOSITION_OFFSET UNITYSDK_OFFSET(0x151CDC90)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_SETVIEWOBJECTANDENTITYPOSITION_OFFSET UNITYSDK_OFFSET(0x151CD900)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYCALLCUSTOMENTITYENABLEDISABLEPROCESSOR_OFFSET UNITYSDK_OFFSET(0x151CB8A0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYGETGROUPIDBYENTITY_OFFSET UNITYSDK_OFFSET(0x151CEDC0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYGETGROUPLIMITEDLEVELABILITYLIST_OFFSET UNITYSDK_OFFSET(0x151CEF00)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYGETMEMBERCONFIG_1_OFFSET UNITYSDK_OFFSET(0x151CCE80)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYGETMEMBERCONFIG_OFFSET UNITYSDK_OFFSET(0x151CD600)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectUtils_TypeDefinitionIndex = 57522;

	class ViewObjectUtils : public ::System::Object
	{
	public:
		// static const ::System::UInt32 InvalidMemberID = 0x7FFFFFFF; // 0x0

		static ::System::Void TryCallCustomEntityEnableDisableProcessor(::Foundation::ViewObject::ViewObjectHandle viewObjectHandle, ::System::Boolean enable)
		{
			return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYCALLCUSTOMENTITYENABLEDISABLEPROCESSOR_OFFSET))(viewObjectHandle, enable);
		}

		static ::System::Void GenerateVoCommonComponent(::LCNOKPIKJGM* context)
		{
			return ((::System::Void(*)(::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GENERATEVOCOMMONCOMPONENT_OFFSET))(context);
		}

		static ::System::Void GenerateMemberServerComponent(::LCNOKPIKJGM* context)
		{
			return ((::System::Void(*)(::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GENERATEMEMBERSERVERCOMPONENT_OFFSET))(context);
		}

		static ::Foundation::ViewObject::ViewObjectHandle BuildGroupByServerData(::GAIIGCJJCAO* serverInfo, ::System::Boolean autoEnable)
		{
			return ((::Foundation::ViewObject::ViewObjectHandle(*)(::GAIIGCJJCAO*, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_BUILDGROUPBYSERVERDATA_OFFSET))(serverInfo, autoEnable);
		}

		static ::Foundation::ViewObject::ViewObjectHandle BuildGroupByServerData_1(::GAIIGCJJCAO* serverInfo, ::System::Boolean autoEnable, ::Foundation::ViewObject::ViewObjectComponentInjection* injectedComponents)
		{
			return ((::Foundation::ViewObject::ViewObjectHandle(*)(::GAIIGCJJCAO*, ::System::Boolean, ::Foundation::ViewObject::ViewObjectComponentInjection*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_BUILDGROUPBYSERVERDATA_1_OFFSET))(serverInfo, autoEnable, injectedComponents);
		}

		static ::Foundation::ViewObject::ViewObjectHandle BuildGroupMember(::BFAELJJHGPK* serverInfo, ::System::Boolean autoEnable, ::Foundation::ViewObject::ExtraGroupMemberBuildData& buildData)
		{
			return ((::Foundation::ViewObject::ViewObjectHandle(*)(::BFAELJJHGPK*, ::System::Boolean, ::Foundation::ViewObject::ExtraGroupMemberBuildData&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_BUILDGROUPMEMBER_OFFSET))(serverInfo, autoEnable, buildData);
		}

		static ::Foundation::ViewObject::ViewObjectHandle BuildViewObjectByConfig(::System::Int32 voConfigId, ::System::Boolean autoEnable)
		{
			return ((::Foundation::ViewObject::ViewObjectHandle(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_BUILDVIEWOBJECTBYCONFIG_OFFSET))(voConfigId, autoEnable);
		}

		static ::System::UInt64 CombineConfigId(::System::UInt32 groupID, ::System::UInt32 memberId)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_COMBINECONFIGID_OFFSET))(groupID, memberId);
		}

		static ::System::UInt32 GetGroupID(::System::UInt64 combineId)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETGROUPID_OFFSET))(combineId);
		}

		static ::System::UInt32 GetMemberID(::System::UInt64 combineId)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETMEMBERID_OFFSET))(combineId);
		}

		static ::KHBJBPCHDKH GetMemberType(::System::UInt32 groupID, ::System::UInt32 configId)
		{
			return ((::KHBJBPCHDKH(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETMEMBERTYPE_OFFSET))(groupID, configId);
		}

		static ::KHBJBPCHDKH GetMemberType_1(::Foundation::ViewObject::GroupMemberIdentifier& memberIdentifier)
		{
			return ((::KHBJBPCHDKH(*)(::Foundation::ViewObject::GroupMemberIdentifier&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETMEMBERTYPE_1_OFFSET))(memberIdentifier);
		}

		static ::System::Boolean TryGetMemberConfig(::Foundation::ViewObject::GroupMemberIdentifier& memberIdentifier, ::HALJDHEKNFG*& config)
		{
			return ((::System::Boolean(*)(::Foundation::ViewObject::GroupMemberIdentifier&, ::HALJDHEKNFG*&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYGETMEMBERCONFIG_OFFSET))(memberIdentifier, config);
		}

		static ::System::Boolean TryGetMemberConfig_1(::System::UInt32 groupID, ::System::UInt32 configId, ::HALJDHEKNFG*& config)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::HALJDHEKNFG*&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYGETMEMBERCONFIG_1_OFFSET))(groupID, configId, config);
		}

		static ::System::Boolean IsMemberConfigBackStage(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_ISMEMBERCONFIGBACKSTAGE_OFFSET))(buildContext);
		}

		static ::System::Boolean IsMemberConfigBackStage_1(::System::UInt32 groupID, ::System::UInt32 configId, ::System::UInt32 suiteIndex)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_ISMEMBERCONFIGBACKSTAGE_1_OFFSET))(groupID, configId, suiteIndex);
		}

		static ::MoleMole::EntityHandle GetEntityHandle(::Foundation::ViewObject::ViewObjectHandle handle)
		{
			return ((::MoleMole::EntityHandle(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETENTITYHANDLE_OFFSET))(handle);
		}

		static ::System::Void SetViewObjectAndEntityPosition(::Foundation::ViewObject::ViewObjectHandle viewObject, ::UnityEngine::Vector3 position, ::UnityEngine::Vector3 rotation)
		{
			return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_SETVIEWOBJECTANDENTITYPOSITION_OFFSET))(viewObject, position, rotation);
		}

		static ::System::Void ResetViewObjectAndEntityPosition(::Foundation::ViewObject::ViewObjectHandle viewObject)
		{
			return ((::System::Void(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_RESETVIEWOBJECTANDENTITYPOSITION_OFFSET))(viewObject);
		}

		static ::System::Void HandleEntityDissociateByDitherFadeOut(::MoleMole::EntityHandle entityHandle, ::System::Boolean disableFadeInOut)
		{
			return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_HANDLEENTITYDISSOCIATEBYDITHERFADEOUT_OFFSET))(entityHandle, disableFadeInOut);
		}

		static ::System::Boolean IsViewObjectEntityBackStage(::Foundation::ViewObject::ViewObjectHandle vo)
		{
			return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_ISVIEWOBJECTENTITYBACKSTAGE_OFFSET))(vo);
		}

		static ::System::Void GetAliveGroupMembers(::System::UInt32 groupID, ::KHBJBPCHDKH typeFilter, ::System::Collections::Generic::List_1<::System::Int32>* result)
		{
			return ((::System::Void(*)(::System::UInt32, ::KHBJBPCHDKH, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETALIVEGROUPMEMBERS_OFFSET))(groupID, typeFilter, result);
		}

		static ::System::Void GetMemberAndEntityByConfigID(::System::UInt32 groupID, ::System::Int32 configID, ::Foundation::ViewObject::ViewObjectHandle& viewObjectHandle, ::MoleMole::EntityHandle& entityHandle)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32, ::Foundation::ViewObject::ViewObjectHandle&, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_GETMEMBERANDENTITYBYCONFIGID_OFFSET))(groupID, configID, viewObjectHandle, entityHandle);
		}

		static ::System::Boolean TryGetGroupIDByEntity(::MoleMole::EntityHandle entityHandle, ::System::UInt32& groupID)
		{
			return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::UInt32&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYGETGROUPIDBYENTITY_OFFSET))(entityHandle, groupID);
		}

		static ::System::Boolean TryGetGroupLimitedLevelAbilityList(::Foundation::ViewObject::ViewObjectHandle voGroup, ::System::Collections::Generic::List_1<::System::Int32>*& levelAbilityIDs)
		{
			return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTUTILS_TRYGETGROUPLIMITEDLEVELABILITYLIST_OFFSET))(voGroup, levelAbilityIDs);
		}
	};
}
