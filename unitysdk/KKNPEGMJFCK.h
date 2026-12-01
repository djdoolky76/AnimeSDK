#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define KKNPEGMJFCK_COMPARE_OFFSET UNITYSDK_OFFSET(0x16B9EDA0)
#define KKNPEGMJFCK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B9EE90)

inline static constexpr unsigned int KKNPEGMJFCK_TypeDefinitionIndex = 64866;

class KKNPEGMJFCK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKNPEGMJFCK__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::UnityEngine::RaycastHit CLNKAKKJGIA, ::UnityEngine::RaycastHit NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + KKNPEGMJFCK_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
