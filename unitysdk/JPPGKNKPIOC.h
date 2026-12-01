#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHHFJEIELFC;
class MJPHIMPPGOE;
class MLKBOLKEICN;

#define JPPGKNKPIOC_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1FA07760)
#define JPPGKNKPIOC_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x1FA07670)
#define JPPGKNKPIOC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1FA07680)
#define JPPGKNKPIOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA07800)

inline static constexpr unsigned int JPPGKNKPIOC_TypeDefinitionIndex = 97687;

class JPPGKNKPIOC : public ::System::Object
{
public:
	::System::Single JDLHGMOHCFL; // 0x10
	::System::Single OFGBDAAGFPM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPGKNKPIOC__CTOR_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPGKNKPIOC_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::AHHFJEIELFC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AHHFJEIELFC*))((::PBYTE)hIl2Cpp + JPPGKNKPIOC_KBMCCJFGBFI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean CHJNLPFIIMA(::System::Single JIFKLPMPILA, ::MLKBOLKEICN* GOFMHBMIAJO, ::System::Int32 CJNEFKDGCDC, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MLKBOLKEICN*, ::System::Int32, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + JPPGKNKPIOC_CHJNLPFIIMA_OFFSET))(this, JIFKLPMPILA, GOFMHBMIAJO, CJNEFKDGCDC, JFOCNGJBBPF);
	}
};
