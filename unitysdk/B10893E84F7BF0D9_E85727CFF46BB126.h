#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Texture2D; }

#define B10893E84F7BF0D9_E85727CFF46BB126_B617EEE7101934DE_OFFSET UNITYSDK_OFFSET(0xAB18270)
#define B10893E84F7BF0D9_E85727CFF46BB126__CTOR_OFFSET UNITYSDK_OFFSET(0xAB11700)

inline static constexpr unsigned int B10893E84F7BF0D9_E85727CFF46BB126_TypeDefinitionIndex = 4117;

class B10893E84F7BF0D9_E85727CFF46BB126 : public ::System::Object
{
public:
	::UnityEngine::Texture2D* FCB33209A692E773; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_E85727CFF46BB126__CTOR_OFFSET))(this);
	}

	::System::Void B617EEE7101934DE(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_E85727CFF46BB126_B617EEE7101934DE_OFFSET))(this, B43ACA30C7AD4716);
	}
};
