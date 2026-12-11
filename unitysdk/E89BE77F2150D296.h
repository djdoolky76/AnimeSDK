#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/Entities/ReplicatedCallbackTarget.h"
#include "unitysdk/miHoYo/HYG/Entities/ReplicatedCallbackTiming.h"

namespace System { class String; }

#define E89BE77F2150D296_AF7D081A9BAC0806_OFFSET UNITYSDK_OFFSET(0x6D047F0)
#define E89BE77F2150D296_B8579A86DD410678_OFFSET UNITYSDK_OFFSET(0x6D04820)
#define E89BE77F2150D296_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0x6D04810)
#define E89BE77F2150D296_BE4DFBF878CFC221_OFFSET UNITYSDK_OFFSET(0x6D04850)
#define E89BE77F2150D296_E2EDE5C668587114_OFFSET UNITYSDK_OFFSET(0x6D04830)
#define E89BE77F2150D296_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0x6D04800)
#define E89BE77F2150D296_FEA5692B55B809FF_OFFSET UNITYSDK_OFFSET(0x6D047E0)
#define E89BE77F2150D296__CTOR_OFFSET UNITYSDK_OFFSET(0x6D04840)

inline static constexpr unsigned int E89BE77F2150D296_TypeDefinitionIndex = 34335;

class E89BE77F2150D296 : public ::System::Attribute
{
public:
	::System::String* E7D6384340ED6DC0; // 0x10
	::miHoYo::HYG::Entities::ReplicatedCallbackTarget FBECDC88AA5DFB3A; // 0x18
	::miHoYo::HYG::Entities::ReplicatedCallbackTiming FD1D56DBF4FD84F4; // 0x19
	::System::Boolean BB2638378D6AB617; // 0x1A

	::System::Void _ctor(::System::String* ED4938CE6A80B952)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E89BE77F2150D296__CTOR_OFFSET))(this, ED4938CE6A80B952);
	}

	::System::Boolean FEA5692B55B809FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E89BE77F2150D296_FEA5692B55B809FF_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::ReplicatedCallbackTiming AF7D081A9BAC0806()
	{
		return ((::miHoYo::HYG::Entities::ReplicatedCallbackTiming(*)(::PVOID))((::PBYTE)hIl2Cpp + E89BE77F2150D296_AF7D081A9BAC0806_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::ReplicatedCallbackTarget F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::ReplicatedCallbackTarget(*)(::PVOID))((::PBYTE)hIl2Cpp + E89BE77F2150D296_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::ReplicatedCallbackTarget E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ReplicatedCallbackTarget))((::PBYTE)hIl2Cpp + E89BE77F2150D296_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* B8579A86DD410678()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E89BE77F2150D296_B8579A86DD410678_OFFSET))(this);
	}

	::System::Void E2EDE5C668587114(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E89BE77F2150D296_E2EDE5C668587114_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BE4DFBF878CFC221(::miHoYo::HYG::Entities::ReplicatedCallbackTiming E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ReplicatedCallbackTiming))((::PBYTE)hIl2Cpp + E89BE77F2150D296_BE4DFBF878CFC221_OFFSET))(this, E195662459BB85EA);
	}
};
