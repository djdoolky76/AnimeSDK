#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHAPHBOBMAD.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MGJLEMJFECB;
class OMAEGAOCBAK;
namespace MoleMole { class UIGeneralTokenContext; }
namespace MoleMole { class UITokenShowConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIROLEINFOPAGECONTEXT_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0x1841DA40)
#define MOLEMOLE_UIROLEINFOPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1841DE30)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleInfoPageContext_TypeDefinitionIndex = 46795;

	class UIRoleInfoPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OMAEGAOCBAK* avatarData; // 0x28
		::System::Collections::Generic::List_1<::MGJLEMJFECB*>* _allItems; // 0x30
		::System::UInt64 forceSelectWeaponUid; // 0x38
		::LHAPHBOBMAD _usage; // 0x40
		::System::Boolean IsFadeInWithBlack; // 0x44
		::System::Boolean forceFriendPreviewMode; // 0x45
		::System::Byte _padding0[0x2];
		::System::Int32 forceSelectSkillType; // 0x48
		::System::Boolean forceClickWeapon; // 0x4C
		::System::Boolean playEquipRecommendChoiceAnimation; // 0x4D
		::System::Boolean forceOpenWeaponRecommend; // 0x4E
		::System::Byte _padding1[0x1];
		::System::Int32 targetSubType; // 0x50
		::System::Boolean forcePreviewMode; // 0x54
		::System::Boolean forceClickEquip; // 0x55
		::System::Boolean forceClickMindscape; // 0x56
		::System::Boolean forceOpenEquipRecommend; // 0x57

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOPAGECONTEXT__CTOR_OFFSET))(this);
		}

		::MoleMole::UIGeneralTokenContext* Construct(::System::Collections::Generic::List_1<::MoleMole::UITokenShowConfig*>* showList)
		{
			return ((::MoleMole::UIGeneralTokenContext*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::UITokenShowConfig*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFOPAGECONTEXT_CONSTRUCT_OFFSET))(this, showList);
		}
	};
}
