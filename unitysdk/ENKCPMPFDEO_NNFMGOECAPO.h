#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENKCPMPFDEO;
class LNBCAALBEEM;
namespace System { class Action; }

#define ENKCPMPFDEO_NNFMGOECAPO_LJIJKHMPANJ_OFFSET UNITYSDK_OFFSET(0x16D5B940)
#define ENKCPMPFDEO_NNFMGOECAPO_PJKPMMNKKJD_OFFSET UNITYSDK_OFFSET(0x16D5B960)
#define ENKCPMPFDEO_NNFMGOECAPO__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5B930)

inline static constexpr unsigned int ENKCPMPFDEO_NNFMGOECAPO_TypeDefinitionIndex = 61608;

class ENKCPMPFDEO_NNFMGOECAPO : public ::System::Object
{
public:
	::ENKCPMPFDEO* FNBOEMNMCMG; // 0x10
	::LNBCAALBEEM* LJGEBJMNBPI; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKCPMPFDEO_NNFMGOECAPO__CTOR_OFFSET))(this);
	}

	::System::Void LJIJKHMPANJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKCPMPFDEO_NNFMGOECAPO_LJIJKHMPANJ_OFFSET))(this);
	}

	::System::Void PJKPMMNKKJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKCPMPFDEO_NNFMGOECAPO_PJKPMMNKKJD_OFFSET))(this);
	}
};
