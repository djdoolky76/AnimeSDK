#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LMNPEPKGAGO;
namespace System { class Exception; }
namespace System { class TimeoutException; }
namespace System::Runtime::Serialization { class SerializationException; }

#define BPDBAAFJKHC_JGGMMBBKPBB_OFFSET UNITYSDK_OFFSET(0x17483160)
#define BPDBAAFJKHC_JJKFMGDKKOA_OFFSET UNITYSDK_OFFSET(0x174833A0)
#define BPDBAAFJKHC_MAKLPBILEJJ_OFFSET UNITYSDK_OFFSET(0x17483280)
#define BPDBAAFJKHC__CTOR_OFFSET UNITYSDK_OFFSET(0x174834C0)

inline static constexpr unsigned int BPDBAAFJKHC_TypeDefinitionIndex = 50848;

class BPDBAAFJKHC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPDBAAFJKHC__CTOR_OFFSET))(this);
	}

	::LMNPEPKGAGO* JGGMMBBKPBB(::System::Runtime::Serialization::SerializationException* KJFHGKIHJCF)
	{
		return ((::LMNPEPKGAGO*(*)(::PVOID, ::System::Runtime::Serialization::SerializationException*))((::PBYTE)hIl2Cpp + BPDBAAFJKHC_JGGMMBBKPBB_OFFSET))(this, KJFHGKIHJCF);
	}

	::LMNPEPKGAGO* MAKLPBILEJJ(::System::TimeoutException* KJFHGKIHJCF)
	{
		return ((::LMNPEPKGAGO*(*)(::PVOID, ::System::TimeoutException*))((::PBYTE)hIl2Cpp + BPDBAAFJKHC_MAKLPBILEJJ_OFFSET))(this, KJFHGKIHJCF);
	}

	::LMNPEPKGAGO* JJKFMGDKKOA(::System::Exception* KJFHGKIHJCF)
	{
		return ((::LMNPEPKGAGO*(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + BPDBAAFJKHC_JJKFMGDKKOA_OFFSET))(this, KJFHGKIHJCF);
	}
};
