#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEFINCBCEHD.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/System/Object.h"

class FAPFBBBCPBG;
class NNPMEKCJKJL;
namespace System { class String; }

#define NJGIBJPIDOC_EDBCNNNPDBA_1_OFFSET UNITYSDK_OFFSET(0x137D8730)
#define NJGIBJPIDOC_EDBCNNNPDBA_2_OFFSET UNITYSDK_OFFSET(0x137D87A0)
#define NJGIBJPIDOC_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x137D85F0)

inline static constexpr unsigned int NJGIBJPIDOC_TypeDefinitionIndex = 46498;

class NJGIBJPIDOC : public ::System::Object
{
public:
	static ::System::Void EDBCNNNPDBA(::DEFINCBCEHD CDEMCHONELK, ::MoleMole::Config::ScreenEffectType JMBMMGEKCKF, ::MoleMole::Config::ShaderCustomType AOGPPPCOCMP, ::System::String* HFBEFKKIPJA, ::System::Boolean MCBLMLPMMHB)
	{
		return ((::System::Void(*)(::DEFINCBCEHD, ::MoleMole::Config::ScreenEffectType, ::MoleMole::Config::ShaderCustomType, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + NJGIBJPIDOC_EDBCNNNPDBA_OFFSET))(CDEMCHONELK, JMBMMGEKCKF, AOGPPPCOCMP, HFBEFKKIPJA, MCBLMLPMMHB);
	}

	static ::System::Void EDBCNNNPDBA_1(::NNPMEKCJKJL* HJONGEBNAHE, ::System::Boolean MCBLMLPMMHB)
	{
		return ((::System::Void(*)(::NNPMEKCJKJL*, ::System::Boolean))((::PBYTE)hIl2Cpp + NJGIBJPIDOC_EDBCNNNPDBA_1_OFFSET))(HJONGEBNAHE, MCBLMLPMMHB);
	}

	static ::System::Void EDBCNNNPDBA_2(::FAPFBBBCPBG* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::FAPFBBBCPBG*))((::PBYTE)hIl2Cpp + NJGIBJPIDOC_EDBCNNNPDBA_2_OFFSET))(HJONGEBNAHE);
	}
};
