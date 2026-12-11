#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

class AB3FDB7D5A81B8E2;
namespace System { class Action; }

#define AB3FDB7D5A81B8E2_BA01BB5F68EC10F7_E7777D97C2BE52D2_OFFSET UNITYSDK_OFFSET(0xB26AAD0)
#define AB3FDB7D5A81B8E2_BA01BB5F68EC10F7__CTOR_OFFSET UNITYSDK_OFFSET(0xB269A70)

inline static constexpr unsigned int AB3FDB7D5A81B8E2_BA01BB5F68EC10F7_TypeDefinitionIndex = 6820;

class AB3FDB7D5A81B8E2_BA01BB5F68EC10F7 : public ::System::Object
{
public:
	::System::Action* AC076349D84DE1D2; // 0x10
	::AB3FDB7D5A81B8E2* BC616BB28EA26010; // 0x18
	::System::UInt32 E37328B6C29A26B7; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_BA01BB5F68EC10F7__CTOR_OFFSET))(this);
	}

	::System::Void E7777D97C2BE52D2(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + AB3FDB7D5A81B8E2_BA01BB5F68EC10F7_E7777D97C2BE52D2_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
