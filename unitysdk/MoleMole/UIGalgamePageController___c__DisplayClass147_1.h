#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS147_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA2A4B0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS147_1__PLAYNOAVATARSTORYNODE_B__4_OFFSET UNITYSDK_OFFSET(0x1AA2A4C0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS147_1__PLAYNOAVATARSTORYNODE_B__5_OFFSET UNITYSDK_OFFSET(0x1AA2A5A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass147_1_TypeDefinitionIndex = 88769;

	template <typename T>
	class UIGalgamePageController___c__DisplayClass147_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Int64 startTimeStampMs; // 0x18
		::System::Int64 stopTimeStampMs; // 0x20
		::System::Int32 voiceLengthMs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS147_1__CTOR_OFFSET))(this);
		}

		::System::Void _PlayNoAvatarStoryNode_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS147_1__PLAYNOAVATARSTORYNODE_B__4_OFFSET))(this);
		}

		::System::Void _PlayNoAvatarStoryNode_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS147_1__PLAYNOAVATARSTORYNODE_B__5_OFFSET))(this);
		}
	};
}
