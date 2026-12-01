#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JFPLNBDEDBL;
class KFEDOIACEEB_IGMCJFFANDF;

#define KFEDOIACEEB_APOIBLLAABG_KGLPHIEKPHC_OFFSET UNITYSDK_OFFSET(0x1C407220)
#define KFEDOIACEEB_APOIBLLAABG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C407210)

inline static constexpr unsigned int KFEDOIACEEB_APOIBLLAABG_TypeDefinitionIndex = 80963;

class KFEDOIACEEB_APOIBLLAABG : public ::System::Object
{
public:
	::KFEDOIACEEB_IGMCJFFANDF* JOKIHLJDNPP; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDOIACEEB_APOIBLLAABG__CTOR_OFFSET))(this);
	}

	::System::Boolean KGLPHIEKPHC(::JFPLNBDEDBL* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::JFPLNBDEDBL*))((::PBYTE)hIl2Cpp + KFEDOIACEEB_APOIBLLAABG_KGLPHIEKPHC_OFFSET))(this, FLECECGLAEC);
	}
};
