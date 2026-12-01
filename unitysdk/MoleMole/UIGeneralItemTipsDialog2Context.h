#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFNLMOMJCCJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UIGeneralItemTipsDialog2Context_DialogType.h"
#include "unitysdk/Share/EBattleRewardType.h"
#include "unitysdk/System/Nullable_1.h"

class BJOPAPDENEM;
class CLDKKFHJCLO;
class LLCDNGJDBDO;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT_GET_USECUSTOMITEMPACKAGETYPE_OFFSET UNITYSDK_OFFSET(0x187DB8D0)
#define MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x187DB9A0)
#define MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x187DBA30)
#define MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_3_OFFSET UNITYSDK_OFFSET(0x187DBAB0)
#define MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_4_OFFSET UNITYSDK_OFFSET(0x187DBB40)
#define MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_5_OFFSET UNITYSDK_OFFSET(0x187DBBD0)
#define MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x187DB920)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralItemTipsDialog2Context_TypeDefinitionIndex = 86640;

	class UIGeneralItemTipsDialog2Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* equipStateCtrlChangeAction; // 0x28
		::System::Action_1<::System::Boolean>* OnAfterJump; // 0x30
		::LLCDNGJDBDO* itemdata; // 0x38
		::BJOPAPDENEM* cafeItem; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* dungeonTagIds; // 0x48
		::CLDKKFHJCLO* photoItem; // 0x50
		::System::Nullable_1<::Share::EBattleRewardType> rewardType; // 0x58
		::System::Boolean disableJump; // 0x5C
		::System::Boolean checkSuibianProductState; // 0x5D
		::System::Byte _padding0[0x2];
		::System::Nullable_1<::System::Int32> overrideCount; // 0x60
		::MoleMole::UIGeneralItemTipsDialog2Context_DialogType type; // 0x68
		::IFNLMOMJCCJ itemPackageType; // 0x6C
		::System::Int32 NeedCount; // 0x70
		::System::Int32 spiceId; // 0x74
		::System::Int32 ramenId; // 0x78
		::System::Byte _padding1[0x4];
		::System::Int64 cafeBeginTime; // 0x80

		::System::Void _ctor(::LLCDNGJDBDO* itemdata, ::System::Boolean disableJump)
		{
			return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_OFFSET))(this, itemdata, disableJump);
		}

		::System::Void _ctor_1(::LLCDNGJDBDO* itemdata, ::Share::EBattleRewardType rewardType, ::System::Boolean disableJump)
		{
			return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*, ::Share::EBattleRewardType, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_1_OFFSET))(this, itemdata, rewardType, disableJump);
		}

		::System::Void _ctor_2(::System::Collections::Generic::List_1<::System::Int32>* buffs)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_2_OFFSET))(this, buffs);
		}

		::System::Void _ctor_3(::System::Int32 ramenID, ::System::Int32 spiceID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_3_OFFSET))(this, ramenID, spiceID);
		}

		::System::Void _ctor_4(::BJOPAPDENEM* cafeItem)
		{
			return ((::System::Void(*)(::PVOID, ::BJOPAPDENEM*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_4_OFFSET))(this, cafeItem);
		}

		::System::Void _ctor_5(::CLDKKFHJCLO* photoItem)
		{
			return ((::System::Void(*)(::PVOID, ::CLDKKFHJCLO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT__CTOR_5_OFFSET))(this, photoItem);
		}

		::System::Boolean get_UseCustomItemPackageType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALITEMTIPSDIALOG2CONTEXT_GET_USECUSTOMITEMPACKAGETYPE_OFFSET))(this);
		}
	};
}
