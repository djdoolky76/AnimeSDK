#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAHOCPMOJED;
class FNPKJNJDAIC;
namespace System { class Action; }

#define FNPKJNJDAIC_GCLANOEIHEI_FOIMKAPNJHF_OFFSET UNITYSDK_OFFSET(0x1387F9E0)
#define FNPKJNJDAIC_GCLANOEIHEI_JPMKPEBNGGP_OFFSET UNITYSDK_OFFSET(0x1387F9F0)
#define FNPKJNJDAIC_GCLANOEIHEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1387F9D0)

inline static constexpr unsigned int FNPKJNJDAIC_GCLANOEIHEI_TypeDefinitionIndex = 73257;

class FNPKJNJDAIC_GCLANOEIHEI : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::DAHOCPMOJED* KDHDBPBNDNM; // 0x18
	::FNPKJNJDAIC* FNBOEMNMCMG; // 0x20
	::System::Action* LACNGPIHBON; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_GCLANOEIHEI__CTOR_OFFSET))(this);
	}

	::System::Void FOIMKAPNJHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_GCLANOEIHEI_FOIMKAPNJHF_OFFSET))(this);
	}

	::System::Void JPMKPEBNGGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNPKJNJDAIC_GCLANOEIHEI_JPMKPEBNGGP_OFFSET))(this);
	}
};
