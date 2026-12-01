#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONCPJAKLIDN.h"
#include "unitysdk/System/Object.h"

class LGOIEJGIHJF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AJIGFPFJLAE_AFOHIBGBAAE_OFFSET UNITYSDK_OFFSET(0x179BB3D0)
#define AJIGFPFJLAE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x179BB7D0)
#define AJIGFPFJLAE_NAMGPECDIAM_OFFSET UNITYSDK_OFFSET(0x179BB780)
#define AJIGFPFJLAE_PHJMFLICMED_OFFSET UNITYSDK_OFFSET(0x179BB730)
#define AJIGFPFJLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x179BB3C0)

inline static constexpr unsigned int AJIGFPFJLAE_TypeDefinitionIndex = 58046;

class AJIGFPFJLAE : public ::System::Object
{
public:
	::LGOIEJGIHJF* IAKNDPNMGJE; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* PLMNPMDGKGM; // 0x18

	::System::Void _ctor(::LGOIEJGIHJF* EIDPDHGFGDM)
	{
		return ((::System::Void(*)(::PVOID, ::LGOIEJGIHJF*))((::PBYTE)hIl2Cpp + AJIGFPFJLAE__CTOR_OFFSET))(this, EIDPDHGFGDM);
	}

	::ONCPJAKLIDN AFOHIBGBAAE(::System::String* DBGODLAFBDF)
	{
		return ((::ONCPJAKLIDN(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AJIGFPFJLAE_AFOHIBGBAAE_OFFSET))(this, DBGODLAFBDF);
	}

	::ONCPJAKLIDN PHJMFLICMED(::System::String* DBGODLAFBDF)
	{
		return ((::ONCPJAKLIDN(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AJIGFPFJLAE_PHJMFLICMED_OFFSET))(this, DBGODLAFBDF);
	}

	::System::Void NAMGPECDIAM(::System::String* DBGODLAFBDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AJIGFPFJLAE_NAMGPECDIAM_OFFSET))(this, DBGODLAFBDF);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGFPFJLAE_MJPNJNDNLIE_OFFSET))(this);
	}
};
