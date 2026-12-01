#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IONKFDGNFHH.h"

class ALLBJJHGHED;
class JCDEGBGEPNG;

#define NCJPKPOLJPO_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x16EF88A0)
#define NCJPKPOLJPO_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x16EF8A40)
#define NCJPKPOLJPO__CTOR_OFFSET UNITYSDK_OFFSET(0x16EF8800)

inline static constexpr unsigned int NCJPKPOLJPO_TypeDefinitionIndex = 78084;

class NCJPKPOLJPO : public ::IONKFDGNFHH
{
public:
	::JCDEGBGEPNG* IMGHFIDIMKH; // 0x58

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + NCJPKPOLJPO__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJPKPOLJPO_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJPKPOLJPO_HFCNJDJPENO_OFFSET))(this);
	}
};
