#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOOBPEFKFEF_NKKBFCPGNHF;
namespace System { class EventArgs; }

#define JOOBPEFKFEF_PJCGBAMOILP_BPCBNFCKFCJ_OFFSET UNITYSDK_OFFSET(0x19EEDEF0)
#define JOOBPEFKFEF_PJCGBAMOILP__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEDEE0)

inline static constexpr unsigned int JOOBPEFKFEF_PJCGBAMOILP_TypeDefinitionIndex = 63458;

class JOOBPEFKFEF_PJCGBAMOILP : public ::System::Object
{
public:
	::JOOBPEFKFEF_NKKBFCPGNHF* JOKIHLJDNPP; // 0x10
	::System::EventArgs* JKPKOLGAMFD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_PJCGBAMOILP__CTOR_OFFSET))(this);
	}

	::System::Void BPCBNFCKFCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOOBPEFKFEF_PJCGBAMOILP_BPCBNFCKFCJ_OFFSET))(this);
	}
};
