#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJCINCCDNPJ;

#define MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER___C__DISPLAYCLASS192_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1BD05F50)
#define MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER___C__DISPLAYCLASS192_1__RESETGLOBALTARGET_B__0_OFFSET UNITYSDK_OFFSET(0x1BD05F60)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowChessboard3DModelController___c__DisplayClass192_1_TypeDefinitionIndex = 60359;

	template <typename T>
	class UIHollowChessboard3DModelController___c__DisplayClass192_1 : public ::System::Object
	{
	public:
		::MJCINCCDNPJ* strategyComponent; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER___C__DISPLAYCLASS192_1__CTOR_OFFSET))(this);
		}

		::System::Void _ResetGlobalTarget_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCHESSBOARD3DMODELCONTROLLER___C__DISPLAYCLASS192_1__RESETGLOBALTARGET_B__0_OFFSET))(this);
		}
	};
}
