#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define TASKNPCINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2A4AC0)

inline static constexpr unsigned int TaskNpcInfoBase_TypeDefinitionIndex = 24419;

class TaskNpcInfoBase : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKNPCINFOBASE__CTOR_OFFSET))(this);
	}
};
