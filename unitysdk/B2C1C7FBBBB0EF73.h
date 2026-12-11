#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define B2C1C7FBBBB0EF73_BEA7EBBE8208F900_OFFSET UNITYSDK_OFFSET(0xC607190)
#define B2C1C7FBBBB0EF73_EF310C1B5B1F88B9_OFFSET UNITYSDK_OFFSET(0xC606EB0)

inline static constexpr unsigned int B2C1C7FBBBB0EF73_TypeDefinitionIndex = 13470;

class B2C1C7FBBBB0EF73 : public ::System::Object
{
public:
	static ::System::Void EF310C1B5B1F88B9(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BC2B7BE8BD18ACA1)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::Region*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + B2C1C7FBBBB0EF73_EF310C1B5B1F88B9_OFFSET))(A222199C001ABD4D, BC2B7BE8BD18ACA1);
	}

	static ::UnityEngine::Bounds BEA7EBBE8208F900(::UnityEngine::Bounds& A8ED4D0DFAAA0FDA, ::UnityEngine::Vector3 B7869AA7C24BCB81, ::System::Single EFDB61DCCB6061B7, ::System::Single EC7D6179C2D5AEF3, ::System::Single F0B026AB59E6B410)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds&, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + B2C1C7FBBBB0EF73_BEA7EBBE8208F900_OFFSET))(A8ED4D0DFAAA0FDA, B7869AA7C24BCB81, EFDB61DCCB6061B7, EC7D6179C2D5AEF3, F0B026AB59E6B410);
	}
};
