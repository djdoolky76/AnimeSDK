#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHHFJEIELFC;
class MJPHIMPPGOE;
class MLKBOLKEICN;

#define KFDMBJJLAJD_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1E4CC0B0)
#define KFDMBJJLAJD_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x1E4CC000)
#define KFDMBJJLAJD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1E4CC010)
#define KFDMBJJLAJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1E4CC140)

inline static constexpr unsigned int KFDMBJJLAJD_TypeDefinitionIndex = 97534;

class KFDMBJJLAJD : public ::System::Object
{
public:
	::System::Single ACBDCNBLKKG; // 0x10
	::System::Single ODLKHDOCOJL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDMBJJLAJD__CTOR_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDMBJJLAJD_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::AHHFJEIELFC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AHHFJEIELFC*))((::PBYTE)hIl2Cpp + KFDMBJJLAJD_KBMCCJFGBFI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean CHJNLPFIIMA(::System::Single JIFKLPMPILA, ::MLKBOLKEICN* GOFMHBMIAJO, ::System::Int32 CJNEFKDGCDC, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MLKBOLKEICN*, ::System::Int32, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + KFDMBJJLAJD_CHJNLPFIIMA_OFFSET))(this, JIFKLPMPILA, GOFMHBMIAJO, CJNEFKDGCDC, JFOCNGJBBPF);
	}
};
