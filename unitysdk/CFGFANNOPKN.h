#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class NIKBLNEMPII;
template <typename T> class PGMHFOFPNIN_1;

#define CFGFANNOPKN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x126E8970)
#define CFGFANNOPKN_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x126E8C70)
#define CFGFANNOPKN__CTOR_OFFSET UNITYSDK_OFFSET(0x126E87E0)

inline static constexpr unsigned int CFGFANNOPKN_TypeDefinitionIndex = 79041;

class CFGFANNOPKN : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Int32>* OPEOKNIEEKN; // 0x10
	::PGMHFOFPNIN_1<::System::Boolean>* NDMHCIHKCEB; // 0x18
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x20
	::PGMHFOFPNIN_1<::System::Boolean>* OFGDKAFFABJ; // 0x28

	::System::Void _ctor(::System::Int32 GPBGGMIKIGD, ::System::Boolean EPNAMAKLGFC, ::System::Boolean FCJACEEIPHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CFGFANNOPKN__CTOR_OFFSET))(this, GPBGGMIKIGD, EPNAMAKLGFC, FCJACEEIPHH);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGFANNOPKN_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGFANNOPKN_DMPPFLBDGIJ_OFFSET))(this);
	}
};
