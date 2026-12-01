#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class UIInLevelNPCNameWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHELHIINLLH_BPEGCKEAEMG_DCOIJLFPKOF_OFFSET UNITYSDK_OFFSET(0x1837BFC0)
#define CHELHIINLLH_BPEGCKEAEMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1837BFB0)

inline static constexpr unsigned int CHELHIINLLH_BPEGCKEAEMG_TypeDefinitionIndex = 95124;

class CHELHIINLLH_BPEGCKEAEMG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::MoleMole::UIInLevelNPCNameWidgetController*>>* BENKMCANMME; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_BPEGCKEAEMG__CTOR_OFFSET))(this);
	}

	::System::Void DCOIJLFPKOF(::System::UInt32 NPEBDKCKMOI, ::MoleMole::UIInLevelNPCNameWidgetController* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::UIInLevelNPCNameWidgetController*))((::PBYTE)hIl2Cpp + CHELHIINLLH_BPEGCKEAEMG_DCOIJLFPKOF_OFFSET))(this, NPEBDKCKMOI, DCFGPKLKLCF);
	}
};
