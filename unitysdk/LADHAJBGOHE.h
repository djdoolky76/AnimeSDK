#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

template <typename T> class PGMHFOFPNIN_1;

#define LADHAJBGOHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17F569F0)
#define LADHAJBGOHE_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x17F56C30)
#define LADHAJBGOHE__CTOR_OFFSET UNITYSDK_OFFSET(0x17F56C20)

inline static constexpr unsigned int LADHAJBGOHE_TypeDefinitionIndex = 81314;

class LADHAJBGOHE : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* OFGDKAFFABJ; // 0x10
	::PGMHFOFPNIN_1<::System::Boolean>* NDMHCIHKCEB; // 0x18
	::PGMHFOFPNIN_1<::System::Int32>* OPEOKNIEEKN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADHAJBGOHE__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADHAJBGOHE_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + LADHAJBGOHE_DMPPFLBDGIJ_OFFSET))(this);
	}
};
