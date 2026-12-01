#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"

class CLGGGHGPCOK;
class IKEGGHBHIBJ;

#define KDCGOKLNPED_ICCMKNAKDCL_EKKLBAKLBAC_OFFSET UNITYSDK_OFFSET(0x16B83500)
#define KDCGOKLNPED_ICCMKNAKDCL_OHFKNAEDKHG_OFFSET UNITYSDK_OFFSET(0x16B82EB0)
#define KDCGOKLNPED_ICCMKNAKDCL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B83510)

inline static constexpr unsigned int KDCGOKLNPED_ICCMKNAKDCL_TypeDefinitionIndex = 69059;

class KDCGOKLNPED_ICCMKNAKDCL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCGOKLNPED_ICCMKNAKDCL__CTOR_OFFSET))(this);
	}

	::System::Boolean OHFKNAEDKHG(::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*>& ALDLJIKMACI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*>&))((::PBYTE)hIl2Cpp + KDCGOKLNPED_ICCMKNAKDCL_OHFKNAEDKHG_OFFSET))(this, ALDLJIKMACI);
	}

	::System::Int32 EKKLBAKLBAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDCGOKLNPED_ICCMKNAKDCL_EKKLBAKLBAC_OFFSET))(this);
	}
};
