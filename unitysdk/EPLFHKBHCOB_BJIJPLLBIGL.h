#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class EPLFHKBHCOB;

#define EPLFHKBHCOB_BJIJPLLBIGL_EAEIMOIDOAP_OFFSET UNITYSDK_OFFSET(0x17739B20)
#define EPLFHKBHCOB_BJIJPLLBIGL_IHGBEIPMMNP_OFFSET UNITYSDK_OFFSET(0x17739AA0)
#define EPLFHKBHCOB_BJIJPLLBIGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17739A90)

inline static constexpr unsigned int EPLFHKBHCOB_BJIJPLLBIGL_TypeDefinitionIndex = 51479;

class EPLFHKBHCOB_BJIJPLLBIGL : public ::System::Object
{
public:
	::EPLFHKBHCOB* FNBOEMNMCMG; // 0x10
	::System::Int32 CNGEOLAGNNJ; // 0x18
	::System::Boolean HKJPGGPFFMI; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_BJIJPLLBIGL__CTOR_OFFSET))(this);
	}

	::System::Boolean IHGBEIPMMNP(::System::Nullable_1<::System::Int32> HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_BJIJPLLBIGL_IHGBEIPMMNP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::System::Int32> EAEIMOIDOAP(::System::UInt32 FPLMBLAFNGC)
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_BJIJPLLBIGL_EAEIMOIDOAP_OFFSET))(this, FPLMBLAFNGC);
	}
};
