#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDCLOFHONDG.h"
#include "unitysdk/AFLMLDFPHPK.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIEDNDEKOLL_HMOIPELBFJL_OFFSET UNITYSDK_OFFSET(0x1F1617F0)
#define PIEDNDEKOLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F1617E0)
#define PIEDNDEKOLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F1617D0)

inline static constexpr unsigned int PIEDNDEKOLL_TypeDefinitionIndex = 9993;

class PIEDNDEKOLL : public ::DDCLOFHONDG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* BCLCLHBDDLG; // 0x78

	::System::Void _ctor(::AFLMLDFPHPK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AFLMLDFPHPK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PIEDNDEKOLL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEDNDEKOLL_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void HMOIPELBFJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEDNDEKOLL_HMOIPELBFJL_OFFSET))(this);
	}
};
