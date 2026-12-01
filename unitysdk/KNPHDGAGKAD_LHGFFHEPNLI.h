#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KNPHDGAGKAD;
namespace System { class Action; }

#define KNPHDGAGKAD_LHGFFHEPNLI_DCDOKBKOIBP_OFFSET UNITYSDK_OFFSET(0x167F1230)
#define KNPHDGAGKAD_LHGFFHEPNLI__CTOR_OFFSET UNITYSDK_OFFSET(0x167F1220)

inline static constexpr unsigned int KNPHDGAGKAD_LHGFFHEPNLI_TypeDefinitionIndex = 82452;

class KNPHDGAGKAD_LHGFFHEPNLI : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::KNPHDGAGKAD* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPHDGAGKAD_LHGFFHEPNLI__CTOR_OFFSET))(this);
	}

	::System::Void DCDOKBKOIBP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KNPHDGAGKAD_LHGFFHEPNLI_DCDOKBKOIBP_OFFSET))(this, KGJJFADDCOI);
	}
};
