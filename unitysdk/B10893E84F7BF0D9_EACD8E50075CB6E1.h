#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }

#define B10893E84F7BF0D9_EACD8E50075CB6E1_B06AF28516D6FF2F_OFFSET UNITYSDK_OFFSET(0xAB18350)
#define B10893E84F7BF0D9_EACD8E50075CB6E1__CTOR_OFFSET UNITYSDK_OFFSET(0xAB0FC00)

inline static constexpr unsigned int B10893E84F7BF0D9_EACD8E50075CB6E1_TypeDefinitionIndex = 4119;

class B10893E84F7BF0D9_EACD8E50075CB6E1 : public ::System::Object
{
public:
	::UnityEngine::Texture2D* FCB33209A692E773; // 0x10
	::System::Action_1<::System::UInt64>* AC076349D84DE1D2; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_EACD8E50075CB6E1__CTOR_OFFSET))(this);
	}

	::System::Void B06AF28516D6FF2F(::System::UInt64 F33E3A874A05CBD2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B10893E84F7BF0D9_EACD8E50075CB6E1_B06AF28516D6FF2F_OFFSET))(this, F33E3A874A05CBD2);
	}
};
