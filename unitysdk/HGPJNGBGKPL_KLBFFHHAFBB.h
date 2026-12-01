#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGPJNGBGKPL;
class OHLFPKDJJHJ;

#define HGPJNGBGKPL_KLBFFHHAFBB_DGDHPNNIMIF_OFFSET UNITYSDK_OFFSET(0x18C070A0)
#define HGPJNGBGKPL_KLBFFHHAFBB__CTOR_OFFSET UNITYSDK_OFFSET(0x18C07090)

inline static constexpr unsigned int HGPJNGBGKPL_KLBFFHHAFBB_TypeDefinitionIndex = 40824;

class HGPJNGBGKPL_KLBFFHHAFBB : public ::System::Object
{
public:
	::HGPJNGBGKPL* FNBOEMNMCMG; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPJNGBGKPL_KLBFFHHAFBB__CTOR_OFFSET))(this);
	}

	::System::Boolean DGDHPNNIMIF(::OHLFPKDJJHJ* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::OHLFPKDJJHJ*))((::PBYTE)hIl2Cpp + HGPJNGBGKPL_KLBFFHHAFBB_DGDHPNNIMIF_OFFSET))(this, FLECECGLAEC);
	}
};
