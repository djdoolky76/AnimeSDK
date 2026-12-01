#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/SGF/SEvent/DelegateEx.h"

#define AEEHBCPGMJI_CNDAFFMMPMH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x925D90)
#define AEEHBCPGMJI_CNDAFFMMPMH__CTOR_OFFSET UNITYSDK_OFFSET(0x925CF0)

inline static constexpr unsigned int AEEHBCPGMJI_CNDAFFMMPMH_TypeDefinitionIndex = 35728;

struct alignas(4) AEEHBCPGMJI_CNDAFFMMPMH
{
	::System::Int32 OGAKJFPDPBI; // 0x10
	::System::Int32 ICPAOHONJKH; // 0x14
	::System::Int32 AGLOABFDEOO; // 0x18

	::System::Void _ctor(::System::Int32 OGAKJFPDPBI, ::Il2CppArray<::SGF::SEvent::DelegateEx>*& NDIOBIDKFCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::SGF::SEvent::DelegateEx>*&))((::PBYTE)hIl2Cpp + AEEHBCPGMJI_CNDAFFMMPMH__CTOR_OFFSET))(this, OGAKJFPDPBI, NDIOBIDKFCI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEEHBCPGMJI_CNDAFFMMPMH_DISPOSE_OFFSET))(this);
	}
};
