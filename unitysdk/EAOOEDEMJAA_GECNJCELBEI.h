#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMMDFDPDJLM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EAOOEDEMJAA_GECNJCELBEI_APLGLKJEFOD_OFFSET UNITYSDK_OFFSET(0x19F1DD90)
#define EAOOEDEMJAA_GECNJCELBEI__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1DD80)

inline static constexpr unsigned int EAOOEDEMJAA_GECNJCELBEI_TypeDefinitionIndex = 70194;

class EAOOEDEMJAA_GECNJCELBEI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::OMMDFDPDJLM*>* GOHLPBMMJCK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_GECNJCELBEI__CTOR_OFFSET))(this);
	}

	::OMMDFDPDJLM* APLGLKJEFOD(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::OMMDFDPDJLM*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAOOEDEMJAA_GECNJCELBEI_APLGLKJEFOD_OFFSET))(this, CJDHHKACOIJ);
	}
};
