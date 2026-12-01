#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMFDLJGJBIN.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/NOGBKMOFHCF.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
class NIKKNNDDPKG;
namespace MoleMole { class InteractTraitData; }
namespace MoleMole::Config { class ConfigInteractInfo; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_CLONEDATA_OFFSET UNITYSDK_OFFSET(0x13663D00)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x136613C0)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_DOLOADDATA_OFFSET UNITYSDK_OFFSET(0x136641C0)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x136614C0)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x13661340)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x136630A0)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13661D60)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x13663950)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x136614B0)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_GET_INTERACTPRIORITY_OFFSET UNITYSDK_OFFSET(0x136638F0)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x13663100)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x13661DE0)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_LOADDATA_OFFSET UNITYSDK_OFFSET(0x13663C90)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_LOADGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0x13664550)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x13663760)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x13662F60)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_TRYLOADRESOURCEFROMCACHE_OFFSET UNITYSDK_OFFSET(0x136646E0)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x136647D0)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x13664850)
#define MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x13664860)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigInteractTrait_TypeDefinitionIndex = 65566;

	class ConfigInteractTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::String* InteractName; // 0x18
		::Foundation::AssetPath ConfigDataPath; // 0x20
		::System::Int32 CoopInteractMaxCount; // 0x30
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigInteractInfo*>* InteractGroup; // 0x38
		::System::Boolean PlayerRotate; // 0x40
		::System::Byte _padding1[0x3];
		::NOGBKMOFHCF NpcRotateMode; // 0x44
		::FMFDLJGJBIN SwitchAvatarMode; // 0x48
		::System::Int32 TargetAgent; // 0x4C
		::System::Int32 SwitchToSkin; // 0x50
		::System::Int32 UnlockId; // 0x54
		::System::String* Hint; // 0x58
		::System::Single OverrideHoldInputTime; // 0x60
		::System::Byte _padding2[0x4];
		::NIKKNNDDPKG* _mainInteractRunData; // 0x68
		::System::Collections::Generic::List_1<::NIKKNNDDPKG*>* _otherInteractRunDataList; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigInteractTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigInteractTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigInteractTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigInteractTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Int32 get_InteractPriority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_GET_INTERACTPRIORITY_OFFSET))(this);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		static ::NIKKNNDDPKG* CloneData(::MoleMole::InteractTraitData* interactTraitData, ::System::String*& interactName)
		{
			return ((::NIKKNNDDPKG*(*)(::MoleMole::InteractTraitData*, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_CLONEDATA_OFFSET))(interactTraitData, interactName);
		}

		::System::Void LoadData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_LOADDATA_OFFSET))(this);
		}

		::System::Void LoadGroupDataList(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigInteractInfo*>*& interactGroup, ::System::Collections::Generic::List_1<::NIKKNNDDPKG*>*& traitDataList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigInteractInfo*>*&, ::System::Collections::Generic::List_1<::NIKKNNDDPKG*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_LOADGROUPDATALIST_OFFSET))(this, interactGroup, traitDataList);
		}

		::NIKKNNDDPKG* DoLoadData(::System::String*& key, ::Foundation::AssetPath& assetPath, ::System::Action_1<::MoleMole::InteractTraitData*>* onLoadSuccess)
		{
			return ((::NIKKNNDDPKG*(*)(::PVOID, ::System::String*&, ::Foundation::AssetPath&, ::System::Action_1<::MoleMole::InteractTraitData*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_DOLOADDATA_OFFSET))(this, key, assetPath, onLoadSuccess);
		}

		static ::System::Boolean TryLoadResourceFromCache(::Foundation::AssetPath filePath, ::Foundation::AssetRequestHandle& handle, ::MoleMole::InteractTraitData*& interactTraitData)
		{
			return ((::System::Boolean(*)(::Foundation::AssetPath, ::Foundation::AssetRequestHandle&, ::MoleMole::InteractTraitData*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT_TRYLOADRESOURCEFROMCACHE_OFFSET))(filePath, handle, interactTraitData);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINTERACTTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
