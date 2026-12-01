#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHAEEDHOBLD;

#define HGFBDBEENAA_BIMJINBACKC_OFFSET UNITYSDK_OFFSET(0x19CCF5E0)
#define HGFBDBEENAA_HKFGLHNIHKD_OFFSET UNITYSDK_OFFSET(0x19CCF560)
#define HGFBDBEENAA_NNHJMPEFCKA_OFFSET UNITYSDK_OFFSET(0x19CCF5A0)
#define HGFBDBEENAA__CTOR_OFFSET UNITYSDK_OFFSET(0x19CCF620)

inline static constexpr unsigned int HGFBDBEENAA_TypeDefinitionIndex = 93737;

class HGFBDBEENAA : public ::System::Object
{
public:
	::CHAEEDHOBLD* KFAOAJCDILA; // 0x10

	::System::Void _ctor(::CHAEEDHOBLD* ILPOHPBJDIE)
	{
		return ((::System::Void(*)(::PVOID, ::CHAEEDHOBLD*))((::PBYTE)hIl2Cpp + HGFBDBEENAA__CTOR_OFFSET))(this, ILPOHPBJDIE);
	}

	::System::Boolean HKFGLHNIHKD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFBDBEENAA_HKFGLHNIHKD_OFFSET))(this);
	}

	::System::Boolean NNHJMPEFCKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFBDBEENAA_NNHJMPEFCKA_OFFSET))(this);
	}

	::System::Void BIMJINBACKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFBDBEENAA_BIMJINBACKC_OFFSET))(this);
	}
};
