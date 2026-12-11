#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PlaneCellDirection4.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/F3C3AAE7CBC9B8A0.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define ECF68C367F80A700_A42E5DCD1793BD19_OFFSET UNITYSDK_OFFSET(0xBFD40B0)
#define ECF68C367F80A700_A58941051D13A665_OFFSET UNITYSDK_OFFSET(0xBFD3E30)
#define ECF68C367F80A700_AEED9FEAD077B405_OFFSET UNITYSDK_OFFSET(0xBFD3FA0)
#define ECF68C367F80A700_E47601530D6F7613_OFFSET UNITYSDK_OFFSET(0xBFD48B0)
#define ECF68C367F80A700_EFC83BC9F1880612_OFFSET UNITYSDK_OFFSET(0xBFD4160)

inline static constexpr unsigned int ECF68C367F80A700_TypeDefinitionIndex = 1240;

class ECF68C367F80A700 : public ::System::Object
{
public:
	static ::System::Boolean A58941051D13A665(::CellRect F4191CE07968336A, ::CellRect F057CEE851D2D769, ::miHoYo::HYG::PlaneCellDirection4& F825CF176042E277)
	{
		return ((::System::Boolean(*)(::CellRect, ::CellRect, ::miHoYo::HYG::PlaneCellDirection4&))((::PBYTE)hIl2Cpp + ECF68C367F80A700_A58941051D13A665_OFFSET))(F4191CE07968336A, F057CEE851D2D769, F825CF176042E277);
	}

	static ::UnityEngine::Vector3 AEED9FEAD077B405(::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + ECF68C367F80A700_AEED9FEAD077B405_OFFSET))(BCE7ABB9696C7107);
	}

	static ::miHoYo::HYG::PlaneCellDirection4 A42E5DCD1793BD19(::miHoYo::HYG::PlaneCellDirection4 EB43923D60F530A4)
	{
		return ((::miHoYo::HYG::PlaneCellDirection4(*)(::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + ECF68C367F80A700_A42E5DCD1793BD19_OFFSET))(EB43923D60F530A4);
	}

	static ::System::Void EFC83BC9F1880612(::miHoYo::HYG::UGC::Region::Region* B0767325A88698A8, ::System::Boolean E1790F3D9F083686, ::System::Collections::Generic::List_1<::F3C3AAE7CBC9B8A0>* B4B790612811B800)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::Region*, ::System::Boolean, ::System::Collections::Generic::List_1<::F3C3AAE7CBC9B8A0>*))((::PBYTE)hIl2Cpp + ECF68C367F80A700_EFC83BC9F1880612_OFFSET))(B0767325A88698A8, E1790F3D9F083686, B4B790612811B800);
	}

	static ::System::Boolean E47601530D6F7613(::miHoYo::HYG::UGC::Region::Region* F91CC7EE4362621C, ::miHoYo::HYG::PlaneCellDirection4 ACF33E81CC5C06BB, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::UGC::Region::Region*, ::miHoYo::HYG::PlaneCellDirection4, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + ECF68C367F80A700_E47601530D6F7613_OFFSET))(F91CC7EE4362621C, ACF33E81CC5C06BB, A8ED4D0DFAAA0FDA);
	}
};
