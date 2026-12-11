#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ClothPresetGenConfig;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLOTHPRESETGENCONFIGGROUP_ADDNEWCONFIG_OFFSET UNITYSDK_OFFSET(0xA2FE300)
#define CLOTHPRESETGENCONFIGGROUP_DRAWPRESETSELECTION_OFFSET UNITYSDK_OFFSET(0xA2FDE10)
#define CLOTHPRESETGENCONFIGGROUP_GET_SHOULDSHOWCONFIG_OFFSET UNITYSDK_OFFSET(0xA2FE030)
#define CLOTHPRESETGENCONFIGGROUP_MOVECONFIGLEFT_OFFSET UNITYSDK_OFFSET(0xA2FDEB0)
#define CLOTHPRESETGENCONFIGGROUP_MOVECONFIGRIGHT_OFFSET UNITYSDK_OFFSET(0xA2FE0B0)
#define CLOTHPRESETGENCONFIGGROUP_REFRESHCONFIG_OFFSET UNITYSDK_OFFSET(0xA2FE240)
#define CLOTHPRESETGENCONFIGGROUP_REMOVECURCONFIG_OFFSET UNITYSDK_OFFSET(0xA2FDC30)
#define CLOTHPRESETGENCONFIGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA2FE2E0)
#define CLOTHPRESETGENCONFIGGROUP__MOVECONFIGLEFT_B__2_0_OFFSET UNITYSDK_OFFSET(0xA2FE2F0)
#define CLOTHPRESETGENCONFIGGROUP__MOVECONFIGRIGHT_B__3_0_OFFSET UNITYSDK_OFFSET(0xA2FE0A0)
#define CLOTHPRESETGENCONFIGGROUP__REMOVECURCONFIG_B__7_0_OFFSET UNITYSDK_OFFSET(0xA2FE090)

inline static constexpr unsigned int ClothPresetGenConfigGroup_TypeDefinitionIndex = 24535;

class ClothPresetGenConfigGroup : public ::System::Object
{
public:
	::System::Int32 partID; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* name; // 0x18
	::System::Collections::Generic::List_1<::ClothPresetGenConfig*>* configs; // 0x20
	::ClothPresetGenConfig* currentConfig; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP__CTOR_OFFSET))(this);
	}

	::System::Void RemoveCurConfig()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP_REMOVECURCONFIG_OFFSET))(this);
	}

	::System::Void DrawPresetSelection()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP_DRAWPRESETSELECTION_OFFSET))(this);
	}

	::System::Void MoveConfigLeft()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP_MOVECONFIGLEFT_OFFSET))(this);
	}

	::System::Boolean get_ShouldShowConfig()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP_GET_SHOULDSHOWCONFIG_OFFSET))(this);
	}

	::System::Boolean _RemoveCurConfig_b__7_0(::ClothPresetGenConfig* A9CF98C4ADA39894)
	{
		return ((::System::Boolean(*)(::PVOID, ::ClothPresetGenConfig*))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP__REMOVECURCONFIG_B__7_0_OFFSET))(this, A9CF98C4ADA39894);
	}

	::System::Boolean _MoveConfigRight_b__3_0(::ClothPresetGenConfig* A9CF98C4ADA39894)
	{
		return ((::System::Boolean(*)(::PVOID, ::ClothPresetGenConfig*))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP__MOVECONFIGRIGHT_B__3_0_OFFSET))(this, A9CF98C4ADA39894);
	}

	::System::Void MoveConfigRight()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP_MOVECONFIGRIGHT_OFFSET))(this);
	}

	::System::Void RefreshConfig()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP_REFRESHCONFIG_OFFSET))(this);
	}

	::System::Boolean _MoveConfigLeft_b__2_0(::ClothPresetGenConfig* A9CF98C4ADA39894)
	{
		return ((::System::Boolean(*)(::PVOID, ::ClothPresetGenConfig*))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP__MOVECONFIGLEFT_B__2_0_OFFSET))(this, A9CF98C4ADA39894);
	}

	::System::Void AddNewConfig()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGGROUP_ADDNEWCONFIG_OFFSET))(this);
	}
};
