#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class HJHDHIOGGAI;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace MoleMole { class UILoadingPopWindowController; }

#define ENMFAKDAAIH_HKEAJHGEHKJ_DAOEACGHLDC_OFFSET UNITYSDK_OFFSET(0x171A2630)
#define ENMFAKDAAIH_HKEAJHGEHKJ_HJEGOECCNNM_OFFSET UNITYSDK_OFFSET(0x171A25F0)
#define ENMFAKDAAIH_HKEAJHGEHKJ_NMAJGEEMDPO_OFFSET UNITYSDK_OFFSET(0x171A2480)
#define ENMFAKDAAIH_HKEAJHGEHKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x171A2470)

inline static constexpr unsigned int ENMFAKDAAIH_HKEAJHGEHKJ_TypeDefinitionIndex = 46184;

class ENMFAKDAAIH_HKEAJHGEHKJ : public ::System::Object
{
public:
	::System::Threading::CancellationToken IJEOALFLIAN; // 0x10
	::MoleMole::UILoadingPopWindowController* FLGECOJIMHG; // 0x18
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_HKEAJHGEHKJ__CTOR_OFFSET))(this);
	}

	::System::Boolean NMAJGEEMDPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_HKEAJHGEHKJ_NMAJGEEMDPO_OFFSET))(this);
	}

	::System::Void HJEGOECCNNM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_HKEAJHGEHKJ_HJEGOECCNNM_OFFSET))(this);
	}

	::System::Void DAOEACGHLDC(::HJHDHIOGGAI* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ENMFAKDAAIH_HKEAJHGEHKJ_DAOEACGHLDC_OFFSET))(this, OOFOCBNMLHG);
	}
};
