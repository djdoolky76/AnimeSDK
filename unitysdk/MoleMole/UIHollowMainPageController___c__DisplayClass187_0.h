#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLIAIFKGEGI_FBPMHOHABNO.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;

#define MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS187_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19E6CB30)
#define MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS187_0__PAUSEBGVIDEO_B__0_OFFSET UNITYSDK_OFFSET(0x19E6CB40)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowMainPageController___c__DisplayClass187_0_TypeDefinitionIndex = 71892;

	class UIHollowMainPageController___c__DisplayClass187_0 : public ::System::Object
	{
	public:
		::FLIAIFKGEGI_FBPMHOHABNO pauseVideoReason; // 0x10
		::System::Boolean pause; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS187_0__CTOR_OFFSET))(this);
		}

		::System::Void _PauseBGVideo_b__0(::FLIAIFKGEGI* chessboard)
		{
			return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWMAINPAGECONTROLLER___C__DISPLAYCLASS187_0__PAUSEBGVIDEO_B__0_OFFSET))(this, chessboard);
		}
	};
}
