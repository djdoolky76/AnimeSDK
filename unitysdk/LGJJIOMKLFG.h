#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNMPKCLKGPE.h"

class AIGGBDCBEKF;
class ENHIOHIILDE;
namespace System { class String; }

#define LGJJIOMKLFG_CLCEIFNECJO_OFFSET UNITYSDK_OFFSET(0x1FCA9270)
#define LGJJIOMKLFG_OGGGGCPIFPH_OFFSET UNITYSDK_OFFSET(0x1FCA94C0)
#define LGJJIOMKLFG_PKOJMAGPKJA_OFFSET UNITYSDK_OFFSET(0x1FCA91B0)
#define LGJJIOMKLFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA9170)

inline static constexpr unsigned int LGJJIOMKLFG_TypeDefinitionIndex = 97607;

class LGJJIOMKLFG : public ::FNMPKCLKGPE
{
public:
	::AIGGBDCBEKF* GKPLOLILHCO; // 0x40

	::System::Void _ctor(::ENHIOHIILDE* NGEPPFCAKFF)
	{
		return ((::System::Void(*)(::PVOID, ::ENHIOHIILDE*))((::PBYTE)hIl2Cpp + LGJJIOMKLFG__CTOR_OFFSET))(this, NGEPPFCAKFF);
	}

	::System::String* PKOJMAGPKJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGJJIOMKLFG_PKOJMAGPKJA_OFFSET))(this);
	}

	::System::Void CLCEIFNECJO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LGJJIOMKLFG_CLCEIFNECJO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::String* OGGGGCPIFPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGJJIOMKLFG_OGGGGCPIFPH_OFFSET))(this);
	}
};
