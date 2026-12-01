#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class KEBBOFGKMJP;
class NMMFODBIPFA;

#define MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS63_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2FD590)
#define MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS63_1__SETARCHIVEBATTLEQUESTCONTEXT_B__1_OFFSET UNITYSDK_OFFSET(0x1A2FD5A0)
#define MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS63_1__SETARCHIVEBATTLEQUESTCONTEXT_B__2_OFFSET UNITYSDK_OFFSET(0x1A2FD600)

namespace MoleMole
{
	inline static constexpr unsigned int UILineupSelectContext___c__DisplayClass63_1_TypeDefinitionIndex = 84763;

	template <typename T>
	class UILineupSelectContext___c__DisplayClass63_1 : public ::System::Object
	{
	public:
		::CHGCELJKKPK* data; // 0x10
		::NMMFODBIPFA* mainStoryModel; // 0x18
		::System::Object* CS___8__locals1; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS63_1__CTOR_OFFSET))(this);
		}

		::System::Void _SetArchiveBattleQuestContext_b__1(::KEBBOFGKMJP* ret)
		{
			return ((::System::Void(*)(::PVOID, ::KEBBOFGKMJP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS63_1__SETARCHIVEBATTLEQUESTCONTEXT_B__1_OFFSET))(this, ret);
		}

		::System::Void _SetArchiveBattleQuestContext_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT___C__DISPLAYCLASS63_1__SETARCHIVEBATTLEQUESTCONTEXT_B__2_OFFSET))(this);
		}
	};
}
