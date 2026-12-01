#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class IPEFKBMJPCD;
class LAEMEKJFLNM;

#define MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_2__CTOR_OFFSET UNITYSDK_OFFSET(0x16675A90)
#define MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_2__GOSINGLEPLAYREAL_B__3_OFFSET UNITYSDK_OFFSET(0x16675AA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIVRBossBattleInfoPageController___c__DisplayClass54_2_TypeDefinitionIndex = 80663;

	template <typename T1, typename T2>
	class UIVRBossBattleInfoPageController___c__DisplayClass54_2 : public ::System::Object
	{
	public:
		::IPEFKBMJPCD* questData; // 0x10
		::LAEMEKJFLNM* difficulty; // 0x18
		::System::Object* CS___8__locals2; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_2__CTOR_OFFSET))(this);
		}

		::System::Void _GoSinglePlayReal_b__3(::CHGCELJKKPK* data)
		{
			return ((::System::Void(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEINFOPAGECONTROLLER___C__DISPLAYCLASS54_2__GOSINGLEPLAYREAL_B__3_OFFSET))(this, data);
		}
	};
}
