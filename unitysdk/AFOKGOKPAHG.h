#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHBCJNAKBGN;
class EDOECAFHHOE;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFOKGOKPAHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D118D80)
#define AFOKGOKPAHG_IFAMPMPMDOO_OFFSET UNITYSDK_OFFSET(0x1D118E30)
#define AFOKGOKPAHG_JBCEFJNJHNP_OFFSET UNITYSDK_OFFSET(0x1D118E40)
#define AFOKGOKPAHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D118CE0)

inline static constexpr unsigned int AFOKGOKPAHG_TypeDefinitionIndex = 74297;

class AFOKGOKPAHG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::EDOECAFHHOE*>* NLHMELFGKEI; // 0x10
	::AHBCJNAKBGN* _NGKFPIMCLJC_k__BackingField; // 0x18

	::System::Void _ctor(::AHBCJNAKBGN* EPMKGIBAJHD)
	{
		return ((::System::Void(*)(::PVOID, ::AHBCJNAKBGN*))((::PBYTE)hIl2Cpp + AFOKGOKPAHG__CTOR_OFFSET))(this, EPMKGIBAJHD);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOKGOKPAHG_DISPOSE_OFFSET))(this);
	}

	::AHBCJNAKBGN* IFAMPMPMDOO()
	{
		return ((::AHBCJNAKBGN*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOKGOKPAHG_IFAMPMPMDOO_OFFSET))(this);
	}

	::System::Void JBCEFJNJHNP(::AHBCJNAKBGN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AHBCJNAKBGN*))((::PBYTE)hIl2Cpp + AFOKGOKPAHG_JBCEFJNJHNP_OFFSET))(this, HNKPIJBBEMN);
	}
};
