#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
class PDMPKFNIBNO;

#define PDMPKFNIBNO_HNDAAHELOCL_KHKDMIBKKFL_OFFSET UNITYSDK_OFFSET(0x18024850)
#define PDMPKFNIBNO_HNDAAHELOCL__CTOR_OFFSET UNITYSDK_OFFSET(0x18024840)

inline static constexpr unsigned int PDMPKFNIBNO_HNDAAHELOCL_TypeDefinitionIndex = 86668;

class PDMPKFNIBNO_HNDAAHELOCL : public ::System::Object
{
public:
	::PDMPKFNIBNO* FNBOEMNMCMG; // 0x10
	::FNCAJPKKGHO* BMDANJIHEPO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMPKFNIBNO_HNDAAHELOCL__CTOR_OFFSET))(this);
	}

	::System::Void KHKDMIBKKFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDMPKFNIBNO_HNDAAHELOCL_KHKDMIBKKFL_OFFSET))(this);
	}
};
