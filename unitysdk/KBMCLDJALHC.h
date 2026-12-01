#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NIKBLNEMPII;
namespace MoleMole { class RadarStateChangeImageConfig; }
template <typename T> class GANPOKIFOBM_1;

#define KBMCLDJALHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x182ABAC0)
#define KBMCLDJALHC_KKEHOAALDCL_OFFSET UNITYSDK_OFFSET(0x182ABC60)
#define KBMCLDJALHC__CTOR_OFFSET UNITYSDK_OFFSET(0x182AB9A0)

inline static constexpr unsigned int KBMCLDJALHC_TypeDefinitionIndex = 65637;

class KBMCLDJALHC : public ::System::Object
{
public:
	::MoleMole::RadarStateChangeImageConfig* LJCBHDIOOEK; // 0x10
	::GANPOKIFOBM_1<::System::Boolean>* NEEPDNJDOEE; // 0x18
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x20

	::System::Void _ctor(::MoleMole::RadarStateChangeImageConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::RadarStateChangeImageConfig*))((::PBYTE)hIl2Cpp + KBMCLDJALHC__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBMCLDJALHC_DISPOSE_OFFSET))(this);
	}

	::System::Boolean KKEHOAALDCL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBMCLDJALHC_KKEHOAALDCL_OFFSET))(this);
	}
};
