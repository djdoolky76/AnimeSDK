#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define COFLCNPDABD__CTOR_OFFSET UNITYSDK_OFFSET(0x18F79630)

inline static constexpr unsigned int COFLCNPDABD_TypeDefinitionIndex = 39577;

class COFLCNPDABD : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MMCANAILAHN; // 0x10
	::System::Int32 GAEGCLOEMAF; // 0x18
	::System::Single MOACHBCEGBN; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COFLCNPDABD__CTOR_OFFSET))(this);
	}
};
