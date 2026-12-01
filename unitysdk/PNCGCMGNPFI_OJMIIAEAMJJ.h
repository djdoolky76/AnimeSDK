#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"

class PNCGCMGNPFI;

#define PNCGCMGNPFI_OJMIIAEAMJJ_BPFOCGGHGOG_OFFSET UNITYSDK_OFFSET(0x14CB0C30)
#define PNCGCMGNPFI_OJMIIAEAMJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB0C20)

inline static constexpr unsigned int PNCGCMGNPFI_OJMIIAEAMJJ_TypeDefinitionIndex = 59746;

class PNCGCMGNPFI_OJMIIAEAMJJ : public ::System::Object
{
public:
	::PNCGCMGNPFI* FNBOEMNMCMG; // 0x10
	::UnityEngine::Bounds IAGCIGKLHAK; // 0x18
	::System::Single BJEGMKDDMHC; // 0x30
	::System::Single HCBPONPBMIP; // 0x34
	::UnityEngine::Vector2 BEMINKKGCNP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_OJMIIAEAMJJ__CTOR_OFFSET))(this);
	}

	::System::Boolean BPFOCGGHGOG(::UnityEngine::Vector2 LHCBBLIBCLL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PNCGCMGNPFI_OJMIIAEAMJJ_BPFOCGGHGOG_OFFSET))(this, LHCBBLIBCLL);
	}
};
