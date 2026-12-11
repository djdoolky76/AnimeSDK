#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define FD391FC6E588CD6A_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xCEA32C0)
#define FD391FC6E588CD6A_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCEA3470)
#define FD391FC6E588CD6A_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xCEA3360)
#define FD391FC6E588CD6A_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xCEA3510)

inline static constexpr unsigned int FD391FC6E588CD6A_TypeDefinitionIndex = 16594;

struct alignas(4) FD391FC6E588CD6A
{
	::miHoYo::HYG::GameplayTags::GameplayTag F5B71A1392E210F8; // 0x10
	::System::Int32 F75A304FD0FB254A; // 0x14
	::System::UInt64 B5F2FCE6205319B4; // 0x18
	::System::Boolean E8AF07570A5C4B22; // 0x20

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD391FC6E588CD6A_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FD391FC6E588CD6A_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD391FC6E588CD6A_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD391FC6E588CD6A_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
