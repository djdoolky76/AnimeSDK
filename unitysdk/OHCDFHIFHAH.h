#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KANGAJMGPOP.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OHCDFHIFHAH_KJIDEGIDJLD_OFFSET UNITYSDK_OFFSET(0x14D220D0)
#define OHCDFHIFHAH__CTOR_OFFSET UNITYSDK_OFFSET(0x14D22040)

inline static constexpr unsigned int OHCDFHIFHAH_TypeDefinitionIndex = 80770;

class OHCDFHIFHAH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::KANGAJMGPOP>*>* JHOKKGDHDGG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHCDFHIFHAH__CTOR_OFFSET))(this);
	}

	::System::Void KJIDEGIDJLD(::System::UInt32 PAHCDODJKAI, ::KANGAJMGPOP FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::KANGAJMGPOP))((::PBYTE)hIl2Cpp + OHCDFHIFHAH_KJIDEGIDJLD_OFFSET))(this, PAHCDODJKAI, FCHGCOHPANN);
	}
};
