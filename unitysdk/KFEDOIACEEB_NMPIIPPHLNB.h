#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHJCIAJMBJE;
class JFPLNBDEDBL;

#define KFEDOIACEEB_NMPIIPPHLNB_JCEHMCBACJB_OFFSET UNITYSDK_OFFSET(0x19EFB720)
#define KFEDOIACEEB_NMPIIPPHLNB__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFB710)

inline static constexpr unsigned int KFEDOIACEEB_NMPIIPPHLNB_TypeDefinitionIndex = 80966;

class KFEDOIACEEB_NMPIIPPHLNB : public ::System::Object
{
public:
	::CHJCIAJMBJE* ELMAOPIPKEG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDOIACEEB_NMPIIPPHLNB__CTOR_OFFSET))(this);
	}

	::System::Boolean JCEHMCBACJB(::JFPLNBDEDBL* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::JFPLNBDEDBL*))((::PBYTE)hIl2Cpp + KFEDOIACEEB_NMPIIPPHLNB_JCEHMCBACJB_OFFSET))(this, FLECECGLAEC);
	}
};
