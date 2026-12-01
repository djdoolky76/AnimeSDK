#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KFAMDAPOIML;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MAAIHDANHBF_OBCEFHEHIBP_DONBFOCCCPI_OFFSET UNITYSDK_OFFSET(0x1656D300)
#define MAAIHDANHBF_OBCEFHEHIBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1656D2F0)

inline static constexpr unsigned int MAAIHDANHBF_OBCEFHEHIBP_TypeDefinitionIndex = 88149;

class MAAIHDANHBF_OBCEFHEHIBP : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Collections::Generic::List_1<::KFAMDAPOIML*>* FPJGDIKFJEN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAAIHDANHBF_OBCEFHEHIBP__CTOR_OFFSET))(this);
	}

	::System::Void DONBFOCCCPI(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MAAIHDANHBF_OBCEFHEHIBP_DONBFOCCCPI_OFFSET))(this, FNBDDGINFIM);
	}
};
