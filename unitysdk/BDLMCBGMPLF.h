#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AHIHOBECODB.h"

namespace MoleMole::SceneMark { class StageTweenAnimData; }
namespace System { class String; }

#define BDLMCBGMPLF_JFCKGEJFIFL_OFFSET UNITYSDK_OFFSET(0x13FEBA40)
#define BDLMCBGMPLF__CTOR_OFFSET UNITYSDK_OFFSET(0x13FEB9F0)

inline static constexpr unsigned int BDLMCBGMPLF_TypeDefinitionIndex = 40460;

class BDLMCBGMPLF : public ::System::Object
{
public:
	::MoleMole::SceneMark::StageTweenAnimData* DFDDPGJGCFF; // 0x10
	::System::String* NGPODGLHJCJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLMCBGMPLF__CTOR_OFFSET))(this);
	}

	::AHIHOBECODB JFCKGEJFIFL()
	{
		return ((::AHIHOBECODB(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLMCBGMPLF_JFCKGEJFIFL_OFFSET))(this);
	}
};
