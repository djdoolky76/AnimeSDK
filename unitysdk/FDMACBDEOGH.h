#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class Exception; }

#define FDMACBDEOGH_KPFMPPGCPIL_OFFSET UNITYSDK_OFFSET(0x19864DB0)
#define FDMACBDEOGH_PFAHEFHDDII_OFFSET UNITYSDK_OFFSET(0x19864DC0)
#define FDMACBDEOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x19864D50)

inline static constexpr unsigned int FDMACBDEOGH_TypeDefinitionIndex = 56737;

class FDMACBDEOGH : public ::System::EventArgs
{
public:
	::System::Exception* _ODJPFPEOMAA_k__BackingField; // 0x10

	::System::Void _ctor(::System::Exception* KJFHGKIHJCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + FDMACBDEOGH__CTOR_OFFSET))(this, KJFHGKIHJCF);
	}

	::System::Exception* KPFMPPGCPIL()
	{
		return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMACBDEOGH_KPFMPPGCPIL_OFFSET))(this);
	}

	::System::Void PFAHEFHDDII(::System::Exception* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + FDMACBDEOGH_PFAHEFHDDII_OFFSET))(this, HNKPIJBBEMN);
	}
};
