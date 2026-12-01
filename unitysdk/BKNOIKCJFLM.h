#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define BKNOIKCJFLM__CTOR_OFFSET UNITYSDK_OFFSET(0x174748B0)

inline static constexpr unsigned int BKNOIKCJFLM_TypeDefinitionIndex = 76866;

class BKNOIKCJFLM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* IHEEBLHPCLK; // 0x10
	::System::Single DGKFDCEEFBG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNOIKCJFLM__CTOR_OFFSET))(this);
	}
};
