#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICHBNAELJMF_BFCOLAGGEKJ.h"
#include "unitysdk/ICHBNAELJMF_HFFIGALPDLA.h"
#include "unitysdk/System/Object.h"

template <typename T> class IPPLCLPPPNI_1;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIMUSICALBATTLELEVELITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5B4CB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMusicalBattleLevelItemWidgetController_Data_TypeDefinitionIndex = 49863;

	class UIMusicalBattleLevelItemWidgetController_Data : public ::System::Object
	{
	public:
		::IPPLCLPPPNI_1<::System::Boolean>* Focused; // 0x10
		::OFFOKECEPFF_1<::System::Int32>* CurSelectLevelIndex; // 0x18
		::ICHBNAELJMF_BFCOLAGGEKJ LevelInfo; // 0x20
		::System::Boolean Latest; // 0x58
		::System::Byte _padding0[0x3];
		::ICHBNAELJMF_HFFIGALPDLA LevelResult; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMUSICALBATTLELEVELITEMWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
