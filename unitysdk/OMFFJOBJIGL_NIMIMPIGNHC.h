#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDCLJHJOOCB;
class OMFFJOBJIGL;
namespace MoleMole { class NotificationBadgeEx; }

#define OMFFJOBJIGL_NIMIMPIGNHC_GHNOBFKLMPD_OFFSET UNITYSDK_OFFSET(0x14A65640)
#define OMFFJOBJIGL_NIMIMPIGNHC__CTOR_OFFSET UNITYSDK_OFFSET(0x14A65630)

inline static constexpr unsigned int OMFFJOBJIGL_NIMIMPIGNHC_TypeDefinitionIndex = 56411;

class OMFFJOBJIGL_NIMIMPIGNHC : public ::System::Object
{
public:
	::FDCLJHJOOCB* LCCFFFOKNHD; // 0x10
	::OMFFJOBJIGL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFFJOBJIGL_NIMIMPIGNHC__CTOR_OFFSET))(this);
	}

	::System::Void GHNOBFKLMPD(::MoleMole::NotificationBadgeEx* KFBAHPIBHKF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + OMFFJOBJIGL_NIMIMPIGNHC_GHNOBFKLMPD_OFFSET))(this, KFBAHPIBHKF);
	}
};
