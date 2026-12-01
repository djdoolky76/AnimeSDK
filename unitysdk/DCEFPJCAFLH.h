#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

template <typename T> class PGMHFOFPNIN_1;

#define DCEFPJCAFLH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19630DB0)
#define DCEFPJCAFLH_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x19630FF0)
#define DCEFPJCAFLH__CTOR_OFFSET UNITYSDK_OFFSET(0x19630FE0)

inline static constexpr unsigned int DCEFPJCAFLH_TypeDefinitionIndex = 53143;

class DCEFPJCAFLH : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* NDMHCIHKCEB; // 0x10
	::PGMHFOFPNIN_1<::System::Int32>* DCMGPGCNKEO; // 0x18
	::PGMHFOFPNIN_1<::System::Boolean>* OFGDKAFFABJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEFPJCAFLH__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEFPJCAFLH_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + DCEFPJCAFLH_DMPPFLBDGIJ_OFFSET))(this);
	}
};
