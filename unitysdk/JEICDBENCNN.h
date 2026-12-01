#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHHFJEIELFC;
class MJPHIMPPGOE;
class MLKBOLKEICN;

#define JEICDBENCNN_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1E5CF8C0)
#define JEICDBENCNN_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x1E5CF860)
#define JEICDBENCNN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1E5CF870)
#define JEICDBENCNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5CF960)

inline static constexpr unsigned int JEICDBENCNN_TypeDefinitionIndex = 97487;

class JEICDBENCNN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEICDBENCNN__CTOR_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEICDBENCNN_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::AHHFJEIELFC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AHHFJEIELFC*))((::PBYTE)hIl2Cpp + JEICDBENCNN_KBMCCJFGBFI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean CHJNLPFIIMA(::System::Single JIFKLPMPILA, ::MLKBOLKEICN* GOFMHBMIAJO, ::System::Int32 CJNEFKDGCDC, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MLKBOLKEICN*, ::System::Int32, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + JEICDBENCNN_CHJNLPFIIMA_OFFSET))(this, JIFKLPMPILA, GOFMHBMIAJO, CJNEFKDGCDC, JFOCNGJBBPF);
	}
};
