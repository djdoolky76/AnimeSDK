#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OINAHFPGFOM;
namespace MoleMole { class UIZenkovItemIconBtnWidgetController; }

#define OINAHFPGFOM_HELCCLJMCPM_OCDHGLMMEGL_OFFSET UNITYSDK_OFFSET(0x14153270)
#define OINAHFPGFOM_HELCCLJMCPM__CTOR_OFFSET UNITYSDK_OFFSET(0x14153260)

inline static constexpr unsigned int OINAHFPGFOM_HELCCLJMCPM_TypeDefinitionIndex = 82248;

class OINAHFPGFOM_HELCCLJMCPM : public ::System::Object
{
public:
	::OINAHFPGFOM* FNBOEMNMCMG; // 0x10
	::MoleMole::UIZenkovItemIconBtnWidgetController* FOCMILFJPJP; // 0x18
	::System::Int32 NAMACAAMAII; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINAHFPGFOM_HELCCLJMCPM__CTOR_OFFSET))(this);
	}

	::System::Void OCDHGLMMEGL(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OINAHFPGFOM_HELCCLJMCPM_OCDHGLMMEGL_OFFSET))(this, OOFOCBNMLHG);
	}
};
