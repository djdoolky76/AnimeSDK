#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/VOPerformSubSystem_NpcNameShowTags.h"
#include "unitysdk/NKPCMHEODPO_EHCHCFEPNBE.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPCNAMESHOWINFO_ADDFLAG_OFFSET UNITYSDK_OFFSET(0x816A70)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPCNAMESHOWINFO_REMOVEFLAG_OFFSET UNITYSDK_OFFSET(0x816AC0)

namespace MoleMole
{
	inline static constexpr unsigned int VOPerformSubSystem_NpcNameShowInfo_TypeDefinitionIndex = 92712;

	struct alignas(8) VOPerformSubSystem_NpcNameShowInfo
	{
		::System::String* configID; // 0x10
		::Foundation::ViewObject::GroupMemberIdentifier member; // 0x18
		::MoleMole::VOPerformSubSystem_NpcNameShowTags showTag; // 0x20
		::System::Boolean bindInteract; // 0x24
		::System::Byte _padding0[0x3];
		::System::String* iconKey; // 0x28
		::Foundation::AssetPath iconFullPath; // 0x30
		::NKPCMHEODPO_EHCHCFEPNBE iconSource; // 0x40
		::System::Byte _padding1[0x4];
		::Foundation::AssetPath roleIconPath; // 0x48
		::System::Single heightOffset; // 0x58
		::System::Boolean autoHide; // 0x5C
		::System::Byte _padding2[0x3];
		::System::Single hideRadius; // 0x60
		::System::Byte _padding3[0x4];
		::System::Object* guideUserData; // 0x68
		::System::String* splitStrategy; // 0x70
		::System::Boolean isGuideTargetExtractPos; // 0x78
		::System::Byte _padding4[0x3];
		::UnityEngine::Vector3 extractPos; // 0x7C
		::System::UInt32 associatedEntityID; // 0x88

		::System::Void AddFlag(::MoleMole::VOPerformSubSystem_NpcNameShowTags tag)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::VOPerformSubSystem_NpcNameShowTags))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPCNAMESHOWINFO_ADDFLAG_OFFSET))(this, tag);
		}

		::System::Void RemoveFlag(::MoleMole::VOPerformSubSystem_NpcNameShowTags tag)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::VOPerformSubSystem_NpcNameShowTags))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPCNAMESHOWINFO_REMOVEFLAG_OFFSET))(this, tag);
		}
	};
}
