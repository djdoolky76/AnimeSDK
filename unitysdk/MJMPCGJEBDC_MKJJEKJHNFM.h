#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define MJMPCGJEBDC_MKJJEKJHNFM_FBKFLECHLBG_OFFSET UNITYSDK_OFFSET(0x1490F3F0)
#define MJMPCGJEBDC_MKJJEKJHNFM_NPGPCLIOFMF_OFFSET UNITYSDK_OFFSET(0x1490F440)
#define MJMPCGJEBDC_MKJJEKJHNFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1490F3E0)

inline static constexpr unsigned int MJMPCGJEBDC_MKJJEKJHNFM_TypeDefinitionIndex = 51903;

class MJMPCGJEBDC_MKJJEKJHNFM : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_MKJJEKJHNFM__CTOR_OFFSET))(this);
	}

	::System::Void FBKFLECHLBG(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_MKJJEKJHNFM_FBKFLECHLBG_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void NPGPCLIOFMF(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_MKJJEKJHNFM_NPGPCLIOFMF_OFFSET))(this, FNBDDGINFIM);
	}
};
