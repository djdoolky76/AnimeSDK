#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKOIAABKM;
namespace System::Threading { class CancellationTokenSource; }

#define BEEKOIAABKM_GGFCAOHFDCO_HLAMAKLAJJB_OFFSET UNITYSDK_OFFSET(0x1CEB27A0)
#define BEEKOIAABKM_GGFCAOHFDCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEB2790)

inline static constexpr unsigned int BEEKOIAABKM_GGFCAOHFDCO_TypeDefinitionIndex = 44163;

class BEEKOIAABKM_GGFCAOHFDCO : public ::System::Object
{
public:
	::System::Threading::CancellationTokenSource* LOGNENKHEHG; // 0x10
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x18
	::System::Int32 LLOOFEFAFLC; // 0x20
	::System::Boolean CMHAHEFIMEF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GGFCAOHFDCO__CTOR_OFFSET))(this);
	}

	::System::Void HLAMAKLAJJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GGFCAOHFDCO_HLAMAKLAJJB_OFFSET))(this);
	}
};
