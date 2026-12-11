#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }

#define B10893E84F7BF0D9_EEA722E384C3562A_BAEACF51C97788D5_OFFSET UNITYSDK_OFFSET(0xAB182C0)
#define B10893E84F7BF0D9_EEA722E384C3562A__CTOR_OFFSET UNITYSDK_OFFSET(0xAB11A10)

inline static constexpr unsigned int B10893E84F7BF0D9_EEA722E384C3562A_TypeDefinitionIndex = 4118;

class B10893E84F7BF0D9_EEA722E384C3562A : public ::System::Object
{
public:
	::UnityEngine::Texture2D* FCB33209A692E773; // 0x10
	::System::Action_1<::System::UInt64>* AC076349D84DE1D2; // 0x18
	::System::UInt64 F33E3A874A05CBD2; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_EEA722E384C3562A__CTOR_OFFSET))(this);
	}

	::System::Void BAEACF51C97788D5(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_EEA722E384C3562A_BAEACF51C97788D5_OFFSET))(this, B43ACA30C7AD4716);
	}
};
