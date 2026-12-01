#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IONKFDGNFHH.h"

class ALLBJJHGHED;
class KJCJAOOPCEM;
class NJPDELOPFIC;

#define OJDJKNJNFJD_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x1C5BAB50)
#define OJDJKNJNFJD_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x1C5BAF20)
#define OJDJKNJNFJD_NCGHEKDBHGC_OFFSET UNITYSDK_OFFSET(0x1C5BAFB0)
#define OJDJKNJNFJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5BAA90)

inline static constexpr unsigned int OJDJKNJNFJD_TypeDefinitionIndex = 78490;

class OJDJKNJNFJD : public ::IONKFDGNFHH
{
public:
	::KJCJAOOPCEM* KBBKIHOODAH; // 0x58
	::NJPDELOPFIC* LGLBNOAAAAC; // 0x60

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + OJDJKNJNFJD__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDJKNJNFJD_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDJKNJNFJD_HFCNJDJPENO_OFFSET))(this);
	}

	::System::Void NCGHEKDBHGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDJKNJNFJD_NCGHEKDBHGC_OFFSET))(this);
	}
};
