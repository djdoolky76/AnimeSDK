#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMNOPPLIMLM.h"
#include "unitysdk/System/Object.h"

class LOLPMJNIIJL;
namespace System { class String; }

#define GPDNKDFFBBG__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE85F0)

inline static constexpr unsigned int GPDNKDFFBBG_TypeDefinitionIndex = 54394;

class GPDNKDFFBBG : public ::System::Object
{
public:
	::LOLPMJNIIJL* FGLADFDHCJH; // 0x10
	::System::String* EPADMLGPGKP; // 0x18
	::MMNOPPLIMLM OJFDEDGJEKM; // 0x20
	::System::Boolean LGEODMKBCAJ; // 0x24
	::System::Boolean AFCDOEAFFFJ; // 0x25
	::System::Boolean PADCKEPIJDG; // 0x26
	::System::Boolean NJLPFAHAFDJ; // 0x27
	::System::Boolean AICCBNJKLIB; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 PBGDGHJNLBG; // 0x2C
	::System::Single FIENEODOFIL; // 0x30
	::System::Single PBMFFFHDDNL; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDNKDFFBBG__CTOR_OFFSET))(this);
	}
};
