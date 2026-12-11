#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcOperationRole; }

#define B5F5362C3E65ADDA__CTOR_OFFSET UNITYSDK_OFFSET(0xA13EB20)

inline static constexpr unsigned int B5F5362C3E65ADDA_TypeDefinitionIndex = 23900;

class B5F5362C3E65ADDA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* E8B145D3E5AC89FD; // 0x10
	::miHoYo::HYG::NpcOperationRole* F2E60D63268E65F0; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5F5362C3E65ADDA__CTOR_OFFSET))(this);
	}
};
