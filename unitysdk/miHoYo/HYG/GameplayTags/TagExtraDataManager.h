#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::GameplayTags { class TagExtraDataBase; }

#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xAA32D00)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_CREATENEWDATA_OFFSET UNITYSDK_OFFSET(0xAA33C40)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_ENSURETYPELOADED_OFFSET UNITYSDK_OFFSET(0xAA31AC0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_GETALLKEYS_OFFSET UNITYSDK_OFFSET(0xAA32EA0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_GETDATA_1_OFFSET UNITYSDK_OFFSET(0xAA32DA0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_GETDATA_OFFSET UNITYSDK_OFFSET(0xAA314E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_GET_KNOWNEXTRADATATYPES_OFFSET UNITYSDK_OFFSET(0xAA33B80)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_HASDATA_1_OFFSET UNITYSDK_OFFSET(0xAA33290)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_HASDATA_3_OFFSET UNITYSDK_OFFSET(0xAA33390)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_INHERITABLEGETDATA_OFFSET UNITYSDK_OFFSET(0xAA33F90)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_LOADFROMJSON_OFFSET UNITYSDK_OFFSET(0xAA32FB0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_RECORDACCESSANDMAYBEUNLOAD_OFFSET UNITYSDK_OFFSET(0xAA327E0)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_REMOVEDATA_1_OFFSET UNITYSDK_OFFSET(0xAA33840)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_REMOVEDATA_2_OFFSET UNITYSDK_OFFSET(0xAA33A80)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_SAVETOJSON_OFFSET UNITYSDK_OFFSET(0xAA33E10)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_SETDATA_3_OFFSET UNITYSDK_OFFSET(0xAA33610)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_SETDATA_OFFSET UNITYSDK_OFFSET(0xAA33500)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_SETDIRTY_OFFSET UNITYSDK_OFFSET(0xAA33D60)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_TRYINITDEBUG_OFFSET UNITYSDK_OFFSET(0xAA34240)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_TRYINITIALIZE_OFFSET UNITYSDK_OFFSET(0xAA31630)
#define MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA339C0)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int TagExtraDataManager_TypeDefinitionIndex = 3801;

	class TagExtraDataManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Type*>** StaticGet__knownExtraDataTypes()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(TagExtraDataManager_TypeDefinitionIndex)->GetStaticField(0xAE70, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::TagExtraDataBase*>*>** StaticGet__dataMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::TagExtraDataBase*>*>**)Il2CppClass::FromTypeDefinitionIndex(TagExtraDataManager_TypeDefinitionIndex)->GetStaticField(0xAE78, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Type*>** StaticGet__toUnloadBuffer()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(TagExtraDataManager_TypeDefinitionIndex)->GetStaticField(0xAE80, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Double>** StaticGet__lastAccessTime()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(TagExtraDataManager_TypeDefinitionIndex)->GetStaticField(0xAE88, 2);
		}
		static ::System::Boolean* StaticGet__isDirty()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TagExtraDataManager_TypeDefinitionIndex)->GetStaticField(0x7890, 1);
		}
		static ::System::Boolean* StaticGet__isInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TagExtraDataManager_TypeDefinitionIndex)->GetStaticField(0x7891, 1);
		}
		static ::System::Double* StaticGet__lastUnloadCheckTime()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(TagExtraDataManager_TypeDefinitionIndex)->GetStaticField(0x7898, 1);
		}
		// static const ::System::Single UnloadAfterSeconds; // 0x0
		// static const ::System::Single MinIntervalBetweenUnloadChecks; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::GameplayTags::TagExtraDataBase* GetData(::System::Type* F001312809ED3B48, ::System::UInt32 FB421A126CA35979)
		{
			return ((::miHoYo::HYG::GameplayTags::TagExtraDataBase*(*)(::System::Type*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_GETDATA_OFFSET))(F001312809ED3B48, FB421A126CA35979);
		}

		static ::System::Void ClearData(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_CLEARDATA_OFFSET))(F001312809ED3B48);
		}

		static ::miHoYo::HYG::GameplayTags::TagExtraDataBase* GetData_1(::System::Type* F001312809ED3B48, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::GameplayTags::TagExtraDataBase*(*)(::System::Type*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_GETDATA_1_OFFSET))(F001312809ED3B48, AF861BD530DB4C30);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* GetAllKeys(::System::Type* F001312809ED3B48)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_GETALLKEYS_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void LoadFromJson(::System::String* A218E90267692F4A)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_LOADFROMJSON_OFFSET))(A218E90267692F4A);
		}

		static ::System::Boolean HasData_1(::System::Type* F001312809ED3B48, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::System::Type*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_HASDATA_1_OFFSET))(F001312809ED3B48, AF861BD530DB4C30);
		}

		static ::System::Void TryInitialize(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_TRYINITIALIZE_OFFSET))(AA42E5E4C6D1A694);
		}

		static ::System::Void SetData(::System::Type* F001312809ED3B48, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::TagExtraDataBase* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::Type*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::TagExtraDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_SETDATA_OFFSET))(F001312809ED3B48, AF861BD530DB4C30, AB86B43DFE29D347);
		}

		static ::System::Void RemoveData_1(::System::Type* F001312809ED3B48, ::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Void(*)(::System::Type*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_REMOVEDATA_1_OFFSET))(F001312809ED3B48, FB421A126CA35979);
		}

		static ::System::Void RemoveData_2(::System::Type* F001312809ED3B48, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::System::Type*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_REMOVEDATA_2_OFFSET))(F001312809ED3B48, AF861BD530DB4C30);
		}

		static ::System::Collections::Generic::HashSet_1<::System::Type*>* get_KnownExtraDataTypes()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::Type*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_GET_KNOWNEXTRADATATYPES_OFFSET))();
		}

		static ::miHoYo::HYG::GameplayTags::TagExtraDataBase* CreateNewData(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::GameplayTags::TagExtraDataBase*(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_CREATENEWDATA_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void SetDirty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_SETDIRTY_OFFSET))();
		}

		static ::System::String* SaveToJson(::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::TagExtraDataBase*>*>* F8A70127B63A7C86)
		{
			return ((::System::String*(*)(::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GameplayTags::TagExtraDataBase*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_SAVETOJSON_OFFSET))(F8A70127B63A7C86);
		}

		static ::miHoYo::HYG::GameplayTags::TagExtraDataBase* InheritableGetData(::System::Type* F001312809ED3B48, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::miHoYo::HYG::GameplayTags::TagExtraDataBase*(*)(::System::Type*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_INHERITABLEGETDATA_OFFSET))(F001312809ED3B48, AF861BD530DB4C30);
		}

		static ::System::Void EnsureTypeLoaded(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_ENSURETYPELOADED_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void TryInitDebug()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_TRYINITDEBUG_OFFSET))();
		}

		static ::System::Void RecordAccessAndMaybeUnload(::System::Type* B99539575F12AFD8)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_RECORDACCESSANDMAYBEUNLOAD_OFFSET))(B99539575F12AFD8);
		}

		static ::System::Void SetData_3(::System::Type* F001312809ED3B48, ::System::UInt32 FB421A126CA35979, ::miHoYo::HYG::GameplayTags::TagExtraDataBase* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::Type*, ::System::UInt32, ::miHoYo::HYG::GameplayTags::TagExtraDataBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_SETDATA_3_OFFSET))(F001312809ED3B48, FB421A126CA35979, AB86B43DFE29D347);
		}

		static ::System::Boolean HasData_3(::System::Type* F001312809ED3B48, ::System::UInt32 FB421A126CA35979)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_TAGEXTRADATAMANAGER_HASDATA_3_OFFSET))(F001312809ED3B48, FB421A126CA35979);
		}
	};
}
