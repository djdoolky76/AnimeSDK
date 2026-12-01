#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KCJMIPHIHBM;
namespace System { template <typename T> class Action_1; }

#define KCJMIPHIHBM_GHLBAHPLJLA_APMNMBGCKCB_OFFSET UNITYSDK_OFFSET(0x182B1720)
#define KCJMIPHIHBM_GHLBAHPLJLA_FDCIGIHJCDG_OFFSET UNITYSDK_OFFSET(0x182B1850)
#define KCJMIPHIHBM_GHLBAHPLJLA_PNHDADMJHOC_OFFSET UNITYSDK_OFFSET(0x182B1530)
#define KCJMIPHIHBM_GHLBAHPLJLA__CTOR_OFFSET UNITYSDK_OFFSET(0x182B1520)

inline static constexpr unsigned int KCJMIPHIHBM_GHLBAHPLJLA_TypeDefinitionIndex = 91145;

class KCJMIPHIHBM_GHLBAHPLJLA : public ::System::Object
{
public:
	::KCJMIPHIHBM* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Boolean>* GDOGEABLGGD; // 0x18
	::System::Int32 BKJAMCGFJKH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJMIPHIHBM_GHLBAHPLJLA__CTOR_OFFSET))(this);
	}

	::System::Void PNHDADMJHOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJMIPHIHBM_GHLBAHPLJLA_PNHDADMJHOC_OFFSET))(this);
	}

	::System::Void APMNMBGCKCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJMIPHIHBM_GHLBAHPLJLA_APMNMBGCKCB_OFFSET))(this);
	}

	::System::Void FDCIGIHJCDG(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCJMIPHIHBM_GHLBAHPLJLA_FDCIGIHJCDG_OFFSET))(this, MDIDIAOPKEI);
	}
};
