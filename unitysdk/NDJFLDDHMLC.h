#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDHPPGDJAEC.h"

class DKKMKPKHJGO;
class EHPBKIBOPDM;
namespace System { class String; }

#define NDJFLDDHMLC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x12A0E320)
#define NDJFLDDHMLC_NFOAFHJCKNB_OFFSET UNITYSDK_OFFSET(0x12A0E100)
#define NDJFLDDHMLC_NLABLDJHGLJ_OFFSET UNITYSDK_OFFSET(0x12A0E2C0)
#define NDJFLDDHMLC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x12A0E220)
#define NDJFLDDHMLC__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0E0F0)

inline static constexpr unsigned int NDJFLDDHMLC_TypeDefinitionIndex = 70555;

class NDJFLDDHMLC : public ::System::Object
{
public:
	::EHPBKIBOPDM* HIODMIMGILA; // 0x10

	::System::Void _ctor(::EHPBKIBOPDM* ACMOGFGLMLK)
	{
		return ((::System::Void(*)(::PVOID, ::EHPBKIBOPDM*))((::PBYTE)hIl2Cpp + NDJFLDDHMLC__CTOR_OFFSET))(this, ACMOGFGLMLK);
	}

	::System::Boolean NFOAFHJCKNB(::DKKMKPKHJGO* DAFBBKAMIIH, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKKMKPKHJGO*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + NDJFLDDHMLC_NFOAFHJCKNB_OFFSET))(this, DAFBBKAMIIH, IPLFPALKGGO);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJFLDDHMLC_TOSTRING_OFFSET))(this);
	}

	::System::Boolean NLABLDJHGLJ(::DKKMKPKHJGO* DAFBBKAMIIH, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKKMKPKHJGO*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + NDJFLDDHMLC_NLABLDJHGLJ_OFFSET))(this, DAFBBKAMIIH, IPLFPALKGGO);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDJFLDDHMLC_BAFJFFOCDAC_OFFSET))(this);
	}
};
