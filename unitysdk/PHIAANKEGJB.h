#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define PHIAANKEGJB_KKHHFGFNMNP_OFFSET UNITYSDK_OFFSET(0x195A1F00)
#define PHIAANKEGJB__CTOR_OFFSET UNITYSDK_OFFSET(0x195A1EE0)

inline static constexpr unsigned int PHIAANKEGJB_TypeDefinitionIndex = 93615;

class PHIAANKEGJB : public ::System::Object
{
public:
	::System::Action* DGIFGFGPFIP; // 0x10
	::System::String* HKPEPIEAIAL; // 0x18
	::System::Boolean FMGMGJJAGPH; // 0x20
	::System::Byte _padding0[0x3];
	::System::Single DDHFKPFBLNP; // 0x24

	::System::Void _ctor(::System::Single NBJIBDIEFPA, ::System::Action* NJOKDCECLNO, ::System::String* CEFKDFDILMN, ::System::Boolean HJKKEIBDOEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PHIAANKEGJB__CTOR_OFFSET))(this, NBJIBDIEFPA, NJOKDCECLNO, CEFKDFDILMN, HJKKEIBDOEI);
	}

	::System::Boolean KKHHFGFNMNP(::System::Single FCCGLCHAKOJ, ::System::Single FFIGHHFLLNH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PHIAANKEGJB_KKHHFGFNMNP_OFFSET))(this, FCCGLCHAKOJ, FFIGHHFLLNH);
	}
};
