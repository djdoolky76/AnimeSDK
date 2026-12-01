#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHMOHBECDMG;
namespace System::Threading { class CancellationTokenSource; }

#define MHMOHBECDMG_NHKAJHNBJKG_LGJPKEEHCPB_OFFSET UNITYSDK_OFFSET(0x15661980)
#define MHMOHBECDMG_NHKAJHNBJKG__CTOR_OFFSET UNITYSDK_OFFSET(0x15661970)

inline static constexpr unsigned int MHMOHBECDMG_NHKAJHNBJKG_TypeDefinitionIndex = 71002;

class MHMOHBECDMG_NHKAJHNBJKG : public ::System::Object
{
public:
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x10
	::System::Threading::CancellationTokenSource* KBOLAOHHOPB; // 0x18
	::System::Int32 LLOOFEFAFLC; // 0x20
	::System::Boolean CMHAHEFIMEF; // 0x24
	::System::Byte _padding0[0x3];
	::System::UInt32 EHDCPAPHGCP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_NHKAJHNBJKG__CTOR_OFFSET))(this);
	}

	::System::Void LGJPKEEHCPB(::System::Boolean FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHMOHBECDMG_NHKAJHNBJKG_LGJPKEEHCPB_OFFSET))(this, FEJGHKDKIIL);
	}
};
