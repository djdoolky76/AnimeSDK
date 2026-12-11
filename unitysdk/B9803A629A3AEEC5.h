#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B9803A629A3AEEC5_WallSides.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionType.h"
#include "unitysdk/miHoYo/HYG/PlaneCellDirection4.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BC0DFC9F352804B3;

#define B9803A629A3AEEC5_ACDE80C3E0C85505_OFFSET UNITYSDK_OFFSET(0xB98F9E0)
#define B9803A629A3AEEC5_E7D8A552F24870E7_OFFSET UNITYSDK_OFFSET(0xB98FD70)
#define B9803A629A3AEEC5_EE34FA0F77D9D168_OFFSET UNITYSDK_OFFSET(0xB98FBA0)
#define B9803A629A3AEEC5_FCEA04981DBF6BA5_OFFSET UNITYSDK_OFFSET(0xB98FCA0)

inline static constexpr unsigned int B9803A629A3AEEC5_TypeDefinitionIndex = 973;

class B9803A629A3AEEC5 : public ::System::Object
{
public:
	static ::System::Single ACDE80C3E0C85505(::UnityEngine::Vector2 A1602CC9D020D358, ::UnityEngine::Vector2 BF834F5665C88EA2, ::UnityEngine::Vector2 E127E220E7FA5ED0)
	{
		return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + B9803A629A3AEEC5_ACDE80C3E0C85505_OFFSET))(A1602CC9D020D358, BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	static ::B9803A629A3AEEC5_WallSides EE34FA0F77D9D168(::miHoYo::HYG::UGC::Region::RegionType A0B8033B721919AE, ::miHoYo::HYG::PlaneCellDirection4 BCE7ABB9696C7107)
	{
		return ((::B9803A629A3AEEC5_WallSides(*)(::miHoYo::HYG::UGC::Region::RegionType, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + B9803A629A3AEEC5_EE34FA0F77D9D168_OFFSET))(A0B8033B721919AE, BCE7ABB9696C7107);
	}

	static ::System::Void FCEA04981DBF6BA5(::UnityEngine::Vector2 A1602CC9D020D358, ::UnityEngine::Vector2 BF834F5665C88EA2, ::UnityEngine::Vector2 E127E220E7FA5ED0, ::System::Single& BFE152AC685908E0)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single&))((::PBYTE)hIl2Cpp + B9803A629A3AEEC5_FCEA04981DBF6BA5_OFFSET))(A1602CC9D020D358, BF834F5665C88EA2, E127E220E7FA5ED0, BFE152AC685908E0);
	}

	static ::System::Boolean E7D8A552F24870E7(::BC0DFC9F352804B3* A3A86EDAC6A6B789, ::miHoYo::HYG::UGC::Region::RegionType A0B8033B721919AE, ::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::Single& A304563C19C0F5A9)
	{
		return ((::System::Boolean(*)(::BC0DFC9F352804B3*, ::miHoYo::HYG::UGC::Region::RegionType, ::UnityEngine::Vector3, ::System::Single&))((::PBYTE)hIl2Cpp + B9803A629A3AEEC5_E7D8A552F24870E7_OFFSET))(A3A86EDAC6A6B789, A0B8033B721919AE, AEC8D42E59162A9C, A304563C19C0F5A9);
	}
};
