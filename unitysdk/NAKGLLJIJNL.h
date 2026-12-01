#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AHHFJEIELFC;
class MJPHIMPPGOE;
class MLKBOLKEICN;

#define NAKGLLJIJNL_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1F4B9F10)
#define NAKGLLJIJNL_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x1F4B9EB0)
#define NAKGLLJIJNL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1F4B9EC0)
#define NAKGLLJIJNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BA0A0)

inline static constexpr unsigned int NAKGLLJIJNL_TypeDefinitionIndex = 97625;

class NAKGLLJIJNL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKGLLJIJNL__CTOR_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKGLLJIJNL_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::AHHFJEIELFC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::AHHFJEIELFC*))((::PBYTE)hIl2Cpp + NAKGLLJIJNL_KBMCCJFGBFI_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean CHJNLPFIIMA(::System::Single JIFKLPMPILA, ::MLKBOLKEICN* GOFMHBMIAJO, ::System::Int32 CJNEFKDGCDC, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MLKBOLKEICN*, ::System::Int32, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + NAKGLLJIJNL_CHJNLPFIIMA_OFFSET))(this, JIFKLPMPILA, GOFMHBMIAJO, CJNEFKDGCDC, JFOCNGJBBPF);
	}
};
