#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFPAHPGGAAO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BOEABELFFOL;
class IKFCPPKINNC;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_BUDDYSELECTCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1AAF09D0)
#define MOLEMOLE_BUDDYSELECTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AAF0940)

namespace MoleMole
{
	inline static constexpr unsigned int BuddySelectContext_TypeDefinitionIndex = 46987;

	class BuddySelectContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		// static const ::System::Int32 DefaultMultiSelectCount = 0x2; // 0x0
		::System::String* buddyLockTipTextMapId; // 0x28
		::BOEABELFFOL* onPostGetBuddySelectContext; // 0x30
		::Il2CppArray<::System::Int32>* OutputSelectBuddy; // 0x38
		::System::Func_2<::System::Int32, ::System::Boolean>* buddyLockCheckFunc; // 0x40
		::System::Action* OnBuddyChange; // 0x48
		::Il2CppArray<::System::Int32>* initBuddys; // 0x50
		::IKFCPPKINNC* QuestCfg; // 0x58
		::System::Int32 MultiSelectCount; // 0x60
		::HFPAHPGGAAO selectType; // 0x64
		::System::Boolean IsStoryMode; // 0x68
		::System::Boolean IsShowBuddySelect; // 0x69
		::System::Boolean IsRobotBuddy; // 0x6A

		::System::Void _ctor(::System::Int32 selectCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BUDDYSELECTCONTEXT__CTOR_OFFSET))(this, selectCount);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BUDDYSELECTCONTEXT__CTOR_1_OFFSET))(this);
		}
	};
}
