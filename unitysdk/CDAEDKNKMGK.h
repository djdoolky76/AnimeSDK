#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOABNPMLDHL.h"
#include "unitysdk/PIBLJACGJJD.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDAEDKNKMGK_ODMNGNNCAOP_OFFSET UNITYSDK_OFFSET(0x18600A50)
#define CDAEDKNKMGK__CTOR_OFFSET UNITYSDK_OFFSET(0x18600A40)

inline static constexpr unsigned int CDAEDKNKMGK_TypeDefinitionIndex = 17082;

class CDAEDKNKMGK : public ::LOABNPMLDHL
{
public:
	::System::Void _ctor(::PIBLJACGJJD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PIBLJACGJJD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CDAEDKNKMGK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void ODMNGNNCAOP(::System::Collections::Generic::List_1<::System::Tuple_2<::System::String*, ::System::Boolean>*>* IDGBJCFHMOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Tuple_2<::System::String*, ::System::Boolean>*>*))((::PBYTE)hIl2Cpp + CDAEDKNKMGK_ODMNGNNCAOP_OFFSET))(this, IDGBJCFHMOP);
	}
};
