#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAIJOLFEPHL.h"

#define MJDKKLJPBIE_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x10829B90)
#define MJDKKLJPBIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10829C30)
#define MJDKKLJPBIE_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x10829C40)
#define MJDKKLJPBIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10829AB0)
#define MJDKKLJPBIE__CTOR_OFFSET UNITYSDK_OFFSET(0x10829C20)

inline static constexpr unsigned int MJDKKLJPBIE_TypeDefinitionIndex = 50725;

class MJDKKLJPBIE : public ::AAIJOLFEPHL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDKKLJPBIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDKKLJPBIE_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MJDKKLJPBIE_HGIHKAMDCAO_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDKKLJPBIE_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MJDKKLJPBIE_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}
};
