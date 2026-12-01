#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHAPHBOBMAD.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/Share/EItemType.h"

class LLCDNGJDBDO;
class OMAEGAOCBAK;
namespace MoleMole { class UIGeneralTokenContext; }
namespace MoleMole { class UIRoleEquipReplaceWidgetController; }
namespace MoleMole { class UITokenShowConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIROLEINFODATACONTEXT_APPLYJUMPPARAS_OFFSET UNITYSDK_OFFSET(0x18FD0210)
#define MOLEMOLE_UIROLEINFODATACONTEXT_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0x18FD0010)
#define MOLEMOLE_UIROLEINFODATACONTEXT_GET_ISFRIENDPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x18FCFFB0)
#define MOLEMOLE_UIROLEINFODATACONTEXT_GET_ISPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x18FCFF40)
#define MOLEMOLE_UIROLEINFODATACONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18FD02D0)
#define MOLEMOLE_UIROLEINFODATACONTEXT___BASE_APPLYJUMPPARAS_OFFSET UNITYSDK_OFFSET(0x18FD0330)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleInfoDataContext_TypeDefinitionIndex = 94214;

	class UIRoleInfoDataContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LLCDNGJDBDO* CurItemData; // 0x28
		::MoleMole::UIRoleEquipReplaceWidgetController* equipReplaceWidget; // 0x30
		::OMAEGAOCBAK* CurAvatarData; // 0x38
		::LHAPHBOBMAD _usage; // 0x40
		::System::Int32 curSelectedSkillIndex; // 0x44
		::System::Int32 SlotIndex; // 0x48
		::System::Boolean TriggerBySwitchAvatar; // 0x4C
		::System::Boolean forceFriendPreviewMode; // 0x4D
		::System::Boolean forcePreviewMode; // 0x4E
		::System::Boolean IsNeedFadeInDetail; // 0x4F
		::Share::EItemType CurItemType; // 0x50
		::System::Int32 CloseIndex; // 0x54
		::System::Single BackgroundPicPos; // 0x58
		::System::Byte _padding0[0x4];
		::System::UInt64 ForceSelectWeaponUid; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFODATACONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPreviewMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFODATACONTEXT_GET_ISPREVIEWMODE_OFFSET))(this);
		}

		::System::Boolean get_IsFriendPreviewMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFODATACONTEXT_GET_ISFRIENDPREVIEWMODE_OFFSET))(this);
		}

		::MoleMole::UIGeneralTokenContext* Construct(::System::Collections::Generic::List_1<::MoleMole::UITokenShowConfig*>* showList)
		{
			return ((::MoleMole::UIGeneralTokenContext*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::UITokenShowConfig*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFODATACONTEXT_CONSTRUCT_OFFSET))(this, showList);
		}

		::System::Void ApplyJumpParas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFODATACONTEXT_APPLYJUMPPARAS_OFFSET))(this);
		}

		::System::Void __base_ApplyJumpParas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFODATACONTEXT___BASE_APPLYJUMPPARAS_OFFSET))(this);
		}
	};
}
