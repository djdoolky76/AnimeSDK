#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class BEEKOIAABKM;
class GDBENEEDAMH;
namespace System::Threading { class CancellationTokenSource; }

#define BEEKOIAABKM_KIKIFLONFGP_LGJPKEEHCPB_OFFSET UNITYSDK_OFFSET(0x18170FC0)
#define BEEKOIAABKM_KIKIFLONFGP__CTOR_OFFSET UNITYSDK_OFFSET(0x18170FB0)

inline static constexpr unsigned int BEEKOIAABKM_KIKIFLONFGP_TypeDefinitionIndex = 44136;

class BEEKOIAABKM_KIKIFLONFGP : public ::System::Object
{
public:
	::System::Threading::CancellationTokenSource* KBOLAOHHOPB; // 0x10
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x18
	::System::UInt32 EHDCPAPHGCP; // 0x20
	::System::Int32 LLOOFEFAFLC; // 0x24
	::System::Boolean CMHAHEFIMEF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KIKIFLONFGP__CTOR_OFFSET))(this);
	}

	::System::Void LGJPKEEHCPB(::System::ValueTuple_2<::System::Boolean, ::GDBENEEDAMH*> FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::Boolean, ::GDBENEEDAMH*>))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KIKIFLONFGP_LGJPKEEHCPB_OFFSET))(this, FNBDDGINFIM);
	}
};
