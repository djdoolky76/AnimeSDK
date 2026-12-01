#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENDECHOEPNH;

#define ENDECHOEPNH_OIDELNEEALB_AEBBAHAPCHN_OFFSET UNITYSDK_OFFSET(0x19A4AB20)
#define ENDECHOEPNH_OIDELNEEALB_FJIPEMCLJIK_OFFSET UNITYSDK_OFFSET(0x19A4ABB0)
#define ENDECHOEPNH_OIDELNEEALB_FNKPHKLCNBA_OFFSET UNITYSDK_OFFSET(0x19A4AAF0)
#define ENDECHOEPNH_OIDELNEEALB_POANBLGOAAL_OFFSET UNITYSDK_OFFSET(0x19A4AB80)
#define ENDECHOEPNH_OIDELNEEALB__CTOR_OFFSET UNITYSDK_OFFSET(0x19A4AAE0)

inline static constexpr unsigned int ENDECHOEPNH_OIDELNEEALB_TypeDefinitionIndex = 44298;

class ENDECHOEPNH_OIDELNEEALB : public ::System::Object
{
public:
	::ENDECHOEPNH* FNBOEMNMCMG; // 0x10
	::System::Single POLLHEJLFAN; // 0x18
	::System::Single HHPAHPOBCIC; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDECHOEPNH_OIDELNEEALB__CTOR_OFFSET))(this);
	}

	::System::Void FNKPHKLCNBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDECHOEPNH_OIDELNEEALB_FNKPHKLCNBA_OFFSET))(this);
	}

	::System::Single AEBBAHAPCHN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDECHOEPNH_OIDELNEEALB_AEBBAHAPCHN_OFFSET))(this);
	}

	::System::Void POANBLGOAAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDECHOEPNH_OIDELNEEALB_POANBLGOAAL_OFFSET))(this);
	}

	::System::Single FJIPEMCLJIK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDECHOEPNH_OIDELNEEALB_FJIPEMCLJIK_OFFSET))(this);
	}
};
