#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JFPLNBDEDBL;
class KFEDOIACEEB_EKFBPHLNLNJ;

#define KFEDOIACEEB_KKJDMNPOPCH_CEIHBBOFOBP_OFFSET UNITYSDK_OFFSET(0x1C9A1BB0)
#define KFEDOIACEEB_KKJDMNPOPCH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9A1BA0)

inline static constexpr unsigned int KFEDOIACEEB_KKJDMNPOPCH_TypeDefinitionIndex = 80964;

class KFEDOIACEEB_KKJDMNPOPCH : public ::System::Object
{
public:
	::KFEDOIACEEB_EKFBPHLNLNJ* JOKIHLJDNPP; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDOIACEEB_KKJDMNPOPCH__CTOR_OFFSET))(this);
	}

	::System::Boolean CEIHBBOFOBP(::JFPLNBDEDBL* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::JFPLNBDEDBL*))((::PBYTE)hIl2Cpp + KFEDOIACEEB_KKJDMNPOPCH_CEIHBBOFOBP_OFFSET))(this, FLECECGLAEC);
	}
};
