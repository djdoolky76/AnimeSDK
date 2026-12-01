#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBOOCJIDPKK;
template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UIBALLGAMEROLETABWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA65680)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameRoleTabWidgetController_Data_TypeDefinitionIndex = 43447;

	class UIBallGameRoleTabWidgetController_Data : public ::System::Object
	{
	public:
		::IBOOCJIDPKK* Config; // 0x10
		::IPPLCLPPPNI_1<::System::Int32>* CurrentSelectedIndex; // 0x18
		::System::Boolean IsRecommend; // 0x20
		::System::Boolean IsLocked; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 Index; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEROLETABWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
