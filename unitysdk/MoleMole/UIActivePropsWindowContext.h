#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDBLBJBKPE.h"
#include "unitysdk/HFPAHPGGAAO.h"
#include "unitysdk/KNBMGCJJBGI.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/ValueTuple_2.h"

class IKFCPPKINNC;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIACTIVEPROPSWINDOWCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1D96F1F0)
#define MOLEMOLE_UIACTIVEPROPSWINDOWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D96F170)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivePropsWindowContext_TypeDefinitionIndex = 41964;

	class UIActivePropsWindowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::Il2CppArray<::AJDBLBJBKPE>* highPrioritySortTypes; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* topBuddyIDs; // 0x30
		::System::Collections::Generic::HashSet_1<::System::Int32>* whitelist; // 0x38
		::Il2CppArray<::AJDBLBJBKPE>* sortTypes; // 0x40
		::System::Func_2<::System::Int32, ::System::ValueTuple_2<::System::Boolean, ::System::String*>>* CheckCustomSelectStr; // 0x48
		::System::String* TitleText; // 0x50
		::Il2CppArray<::System::Int32>* multiBuddySelects; // 0x58
		::IKFCPPKINNC* QuestCfg; // 0x60
		::System::Collections::Generic::List_1<::System::Int32>* InsertBuddys; // 0x68
		::System::Collections::Generic::HashSet_1<::System::Int32>* blacklist; // 0x70
		::System::Func_2<::System::Int32, ::System::Boolean>* buddyLockCheckFunc; // 0x78
		::System::String* buddyLockTipTextMapId; // 0x80
		::System::Collections::Generic::List_1<::System::Int32>* hideBuddy; // 0x88
		::System::Int32 OpenSelectBuddyID; // 0x90
		::System::Boolean IsPreview; // 0x94
		::System::Boolean IsGachaOptionalSelect; // 0x95
		::System::Boolean selectIsEmpty; // 0x96
		::System::Byte _padding0[0x1];
		::KNBMGCJJBGI ShowBuddyMode; // 0x98
		::System::Int32 GachaID; // 0x9C
		::HFPAHPGGAAO SelectType; // 0xA0
		::System::Int32 GachaOptionalSelectItemID; // 0xA4

		::System::Void _ctor(::System::Int32 buddySelectCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVEPROPSWINDOWCONTEXT__CTOR_OFFSET))(this, buddySelectCount);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVEPROPSWINDOWCONTEXT__CTOR_1_OFFSET))(this);
		}
	};
}
