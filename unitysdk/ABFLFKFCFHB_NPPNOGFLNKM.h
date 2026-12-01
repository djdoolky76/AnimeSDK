#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PIGOCPMJLLA;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_NPPNOGFLNKM_BPFDONFGCJJ_OFFSET UNITYSDK_OFFSET(0x1E9165D0)
#define ABFLFKFCFHB_NPPNOGFLNKM_GGAEEHEIOID_OFFSET UNITYSDK_OFFSET(0x1E916560)
#define ABFLFKFCFHB_NPPNOGFLNKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E916550)

inline static constexpr unsigned int ABFLFKFCFHB_NPPNOGFLNKM_TypeDefinitionIndex = 79072;

class ABFLFKFCFHB_NPPNOGFLNKM : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::PIGOCPMJLLA*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_NPPNOGFLNKM__CTOR_OFFSET))(this);
	}

	::System::Void GGAEEHEIOID(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_NPPNOGFLNKM_GGAEEHEIOID_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void BPFDONFGCJJ(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_NPPNOGFLNKM_BPFDONFGCJJ_OFFSET))(this, FNBDDGINFIM);
	}
};
