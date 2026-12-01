#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define MJMPCGJEBDC_CHOEIJLNKCB_ICCPPINKJCC_OFFSET UNITYSDK_OFFSET(0x13DE2D50)
#define MJMPCGJEBDC_CHOEIJLNKCB_PNBMJGDOBOA_OFFSET UNITYSDK_OFFSET(0x13DE2D00)
#define MJMPCGJEBDC_CHOEIJLNKCB__CTOR_OFFSET UNITYSDK_OFFSET(0x13DE2CF0)

inline static constexpr unsigned int MJMPCGJEBDC_CHOEIJLNKCB_TypeDefinitionIndex = 51890;

class MJMPCGJEBDC_CHOEIJLNKCB : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_CHOEIJLNKCB__CTOR_OFFSET))(this);
	}

	::System::Void PNBMJGDOBOA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_CHOEIJLNKCB_PNBMJGDOBOA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void ICCPPINKJCC(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_CHOEIJLNKCB_ICCPPINKJCC_OFFSET))(this, OOFOCBNMLHG);
	}
};
