#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define MJMPCGJEBDC_CDOIOMJODLO_FBKFLECHLBG_OFFSET UNITYSDK_OFFSET(0x13209770)
#define MJMPCGJEBDC_CDOIOMJODLO_NPGPCLIOFMF_OFFSET UNITYSDK_OFFSET(0x13209720)
#define MJMPCGJEBDC_CDOIOMJODLO__CTOR_OFFSET UNITYSDK_OFFSET(0x13209710)

inline static constexpr unsigned int MJMPCGJEBDC_CDOIOMJODLO_TypeDefinitionIndex = 51898;

class MJMPCGJEBDC_CDOIOMJODLO : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_CDOIOMJODLO__CTOR_OFFSET))(this);
	}

	::System::Void NPGPCLIOFMF(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_CDOIOMJODLO_NPGPCLIOFMF_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void FBKFLECHLBG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_CDOIOMJODLO_FBKFLECHLBG_OFFSET))(this, FNBDDGINFIM);
	}
};
