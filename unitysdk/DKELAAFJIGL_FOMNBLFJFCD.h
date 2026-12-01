#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_FOMNBLFJFCD_CIJCNIDDJFK_OFFSET UNITYSDK_OFFSET(0x1550BC10)
#define DKELAAFJIGL_FOMNBLFJFCD_IFCDKLEHICI_OFFSET UNITYSDK_OFFSET(0x1550BC60)
#define DKELAAFJIGL_FOMNBLFJFCD_NCCJMKKDOED_OFFSET UNITYSDK_OFFSET(0x1550BAC0)
#define DKELAAFJIGL_FOMNBLFJFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1550BAB0)

inline static constexpr unsigned int DKELAAFJIGL_FOMNBLFJFCD_TypeDefinitionIndex = 67297;

class DKELAAFJIGL_FOMNBLFJFCD : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_FOMNBLFJFCD__CTOR_OFFSET))(this);
	}

	::System::Void NCCJMKKDOED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_FOMNBLFJFCD_NCCJMKKDOED_OFFSET))(this);
	}

	::System::Void CIJCNIDDJFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_FOMNBLFJFCD_CIJCNIDDJFK_OFFSET))(this);
	}

	::System::Void IFCDKLEHICI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_FOMNBLFJFCD_IFCDKLEHICI_OFFSET))(this);
	}
};
