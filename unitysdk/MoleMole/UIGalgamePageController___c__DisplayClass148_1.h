#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS148_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1917D740)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS148_1__PLAYPICTURESTORYNODE_B__5_OFFSET UNITYSDK_OFFSET(0x1917D750)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS148_1__PLAYPICTURESTORYNODE_B__6_OFFSET UNITYSDK_OFFSET(0x1917D830)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass148_1_TypeDefinitionIndex = 88746;

	template <typename T>
	class UIGalgamePageController___c__DisplayClass148_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Int64 stopTimeStampMs; // 0x18
		::System::Int32 voiceLengthMs; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 startTimeStampMs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS148_1__CTOR_OFFSET))(this);
		}

		::System::Void _PlayPictureStoryNode_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS148_1__PLAYPICTURESTORYNODE_B__5_OFFSET))(this);
		}

		::System::Void _PlayPictureStoryNode_b__6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS148_1__PLAYPICTURESTORYNODE_B__6_OFFSET))(this);
		}
	};
}
