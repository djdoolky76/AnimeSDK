#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEPGLPEBAKG.h"
#include "unitysdk/System/Object.h"

class KOAFNIHKEPB;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EFHLCMNNPPA_DOHKGKBLOFB_OFFSET UNITYSDK_OFFSET(0x154C05B0)
#define EFHLCMNNPPA_NBGHOLLBKLC_OFFSET UNITYSDK_OFFSET(0x154C03A0)

inline static constexpr unsigned int EFHLCMNNPPA_TypeDefinitionIndex = 95895;

class EFHLCMNNPPA : public ::System::Object
{
public:
	static ::KOAFNIHKEPB* NBGHOLLBKLC(::PEPGLPEBAKG PJHMAFEPHNM, ::System::Int32 JNALLNMEFFA)
	{
		return ((::KOAFNIHKEPB*(*)(::PEPGLPEBAKG, ::System::Int32))((::PBYTE)hIl2Cpp + EFHLCMNNPPA_NBGHOLLBKLC_OFFSET))(PJHMAFEPHNM, JNALLNMEFFA);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::KOAFNIHKEPB*>* DOHKGKBLOFB(::PEPGLPEBAKG PJHMAFEPHNM)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KOAFNIHKEPB*>*(*)(::PEPGLPEBAKG))((::PBYTE)hIl2Cpp + EFHLCMNNPPA_DOHKGKBLOFB_OFFSET))(PJHMAFEPHNM);
	}
};
