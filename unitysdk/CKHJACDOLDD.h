#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHHFJEIELFC;
class MJPHIMPPGOE;
class MLKBOLKEICN;

#define CKHJACDOLDD_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1FB76840)
#define CKHJACDOLDD_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x1FB767E0)
#define CKHJACDOLDD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1FB767F0)
#define CKHJACDOLDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB768E0)

inline static constexpr unsigned int CKHJACDOLDD_TypeDefinitionIndex = 98128;

class CKHJACDOLDD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHJACDOLDD__CTOR_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKHJACDOLDD_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::AHHFJEIELFC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AHHFJEIELFC*))((::PBYTE)hIl2Cpp + CKHJACDOLDD_KBMCCJFGBFI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean CHJNLPFIIMA(::System::Single JIFKLPMPILA, ::MLKBOLKEICN* GOFMHBMIAJO, ::System::Int32 CJNEFKDGCDC, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MLKBOLKEICN*, ::System::Int32, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + CKHJACDOLDD_CHJNLPFIIMA_OFFSET))(this, JIFKLPMPILA, GOFMHBMIAJO, CJNEFKDGCDC, JFOCNGJBBPF);
	}
};
