#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/POHFHEDEPIP.h"

class EOJGHAFJLAA;
class NIKBLNEMPII;
template <typename T> class PGMHFOFPNIN_1;

#define DNFEMMCIGPE_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x161DA340)
#define DNFEMMCIGPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x161DA160)
#define DNFEMMCIGPE_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x161DA410)
#define DNFEMMCIGPE_HHFNKCHFEDN_OFFSET UNITYSDK_OFFSET(0x161DA270)
#define DNFEMMCIGPE__CTOR_OFFSET UNITYSDK_OFFSET(0x161D9F40)

inline static constexpr unsigned int DNFEMMCIGPE_TypeDefinitionIndex = 93771;

class DNFEMMCIGPE : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::UnityEngine::Vector3>* EEFPFHAMKMM; // 0x10
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x18
	::Foundation::ViewObject::GroupMemberIdentifier GFDKGNIMPPB; // 0x20

	::System::Void _ctor(::EOJGHAFJLAA* POGFHAEAPOP)
	{
		return ((::System::Void(*)(::PVOID, ::EOJGHAFJLAA*))((::PBYTE)hIl2Cpp + DNFEMMCIGPE__CTOR_OFFSET))(this, POGFHAEAPOP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFEMMCIGPE_DISPOSE_OFFSET))(this);
	}

	::System::UInt64 HHFNKCHFEDN()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFEMMCIGPE_HHFNKCHFEDN_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN(::EOJGHAFJLAA* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::PVOID, ::EOJGHAFJLAA*))((::PBYTE)hIl2Cpp + DNFEMMCIGPE_AFLDMKGDCAN_OFFSET))(this, BABNIKIAOHL);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + DNFEMMCIGPE_DMPPFLBDGIJ_OFFSET))(this);
	}
};
