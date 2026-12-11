#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ClothPreset;
class ClothPresetConfig;
class ClothPresetGenConfig;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define CLOTHPRESETGROUPCONFIG_ADDGENPRESET_OFFSET UNITYSDK_OFFSET(0x9832D30)
#define CLOTHPRESETGROUPCONFIG_ADDNEWPRESET_OFFSET UNITYSDK_OFFSET(0x98329C0)
#define CLOTHPRESETGROUPCONFIG_APPLYDEFAULTPRESET_OFFSET UNITYSDK_OFFSET(0x9832060)
#define CLOTHPRESETGROUPCONFIG_APPLYGENPRESET_OFFSET UNITYSDK_OFFSET(0x98321E0)
#define CLOTHPRESETGROUPCONFIG_APPLYPRESET_OFFSET UNITYSDK_OFFSET(0x9830960)
#define CLOTHPRESETGROUPCONFIG_CREATENEWPRESET_OFFSET UNITYSDK_OFFSET(0x9831580)
#define CLOTHPRESETGROUPCONFIG_DRAWPRESETSELECTION_OFFSET UNITYSDK_OFFSET(0x9830FC0)
#define CLOTHPRESETGROUPCONFIG_GET_CANREMOVE_OFFSET UNITYSDK_OFFSET(0x9830FA0)
#define CLOTHPRESETGROUPCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0x9831070)
#define CLOTHPRESETGROUPCONFIG_ISNOTSKINPART_OFFSET UNITYSDK_OFFSET(0x98306C0)
#define CLOTHPRESETGROUPCONFIG_LOADMODEL_OFFSET UNITYSDK_OFFSET(0x982FD80)
#define CLOTHPRESETGROUPCONFIG_REMOVECURRENTPRESET_OFFSET UNITYSDK_OFFSET(0x9832BF0)
#define CLOTHPRESETGROUPCONFIG_RESETPRESETMATERIAL_OFFSET UNITYSDK_OFFSET(0x982FE20)
#define CLOTHPRESETGROUPCONFIG_SAVEALLPRESET_OFFSET UNITYSDK_OFFSET(0x9831FC0)
#define CLOTHPRESETGROUPCONFIG_SAVENEWPRESETFROMLOOKDEV_OFFSET UNITYSDK_OFFSET(0x9830A20)
#define CLOTHPRESETGROUPCONFIG_SELECTORALLMAT_OFFSET UNITYSDK_OFFSET(0x9832C90)
#define CLOTHPRESETGROUPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9831060)

inline static constexpr unsigned int ClothPresetGroupConfig_TypeDefinitionIndex = 21763;

class ClothPresetGroupConfig : public ::System::Object
{
public:
	::System::UInt32 configID; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* configName; // 0x18
	::System::Collections::Generic::List_1<::ClothPreset*>* presets; // 0x20
	::UnityEngine::GameObject* prefab; // 0x28
	::UnityEngine::GameObject* refObject; // 0x30
	::ClothPreset* defaultPreset; // 0x38
	::ClothPreset* currentPreset; // 0x40
	::System::String* materialFolder; // 0x48
	::ClothPresetConfig* config; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* LoadModel()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_LOADMODEL_OFFSET))(this);
	}

	::System::Void ResetPresetMaterial()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_RESETPRESETMATERIAL_OFFSET))(this);
	}

	::System::Boolean get_CanRemove()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_GET_CANREMOVE_OFFSET))(this);
	}

	::System::Void DrawPresetSelection()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_DRAWPRESETSELECTION_OFFSET))(this);
	}

	::System::Boolean Init()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_INIT_OFFSET))(this);
	}

	static ::System::Boolean IsNotSkinPart(::UnityEngine::SkinnedMeshRenderer* E84BA8CE65D5D9FE)
	{
		return ((::System::Boolean(*)(::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_ISNOTSKINPART_OFFSET))(E84BA8CE65D5D9FE);
	}

	::ClothPreset* CreateNewPreset(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F6E17A1F76C8371F)
	{
		return ((::ClothPreset*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_CREATENEWPRESET_OFFSET))(this, E72BDBB74FF9E4A2, F6E17A1F76C8371F);
	}

	::System::Void ApplyDefaultPreset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_APPLYDEFAULTPRESET_OFFSET))(this);
	}

	::System::Void SaveAllPreset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_SAVEALLPRESET_OFFSET))(this);
	}

	::System::Void ApplyPreset(::ClothPreset* AF64D1F72F963429)
	{
		return ((::System::Void(*)(::PVOID, ::ClothPreset*))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_APPLYPRESET_OFFSET))(this, AF64D1F72F963429);
	}

	static ::System::Void ApplyGenPreset(::ClothPresetGenConfig* A6544B56C3523182, ::ClothPreset* F8C99EABF60E60BC)
	{
		return ((::System::Void(*)(::ClothPresetGenConfig*, ::ClothPreset*))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_APPLYGENPRESET_OFFSET))(A6544B56C3523182, F8C99EABF60E60BC);
	}

	::System::Void AddNewPreset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_ADDNEWPRESET_OFFSET))(this);
	}

	::System::Void RemoveCurrentPreset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_REMOVECURRENTPRESET_OFFSET))(this);
	}

	::System::Void SelectorAllMat()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_SELECTORALLMAT_OFFSET))(this);
	}

	::System::Void SaveNewPresetFromLookDev()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_SAVENEWPRESETFROMLOOKDEV_OFFSET))(this);
	}

	::System::Void AddGenPreset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGROUPCONFIG_ADDGENPRESET_OFFSET))(this);
	}
};
