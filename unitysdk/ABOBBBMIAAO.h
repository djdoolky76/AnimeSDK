#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ABOBBBMIAAO_HPJJNFJDCHM_1_OFFSET UNITYSDK_OFFSET(0x15AD0F20)
#define ABOBBBMIAAO_HPJJNFJDCHM_OFFSET UNITYSDK_OFFSET(0x15AD0EC0)
#define ABOBBBMIAAO_JAOGJPMOIDG_OFFSET UNITYSDK_OFFSET(0x15AD0FD0)
#define ABOBBBMIAAO_KNECIIEDELH_OFFSET UNITYSDK_OFFSET(0x15AD1040)

inline static constexpr unsigned int ABOBBBMIAAO_TypeDefinitionIndex = 93118;

class ABOBBBMIAAO : public ::System::Object
{
public:
	static ::System::Int32 HPJJNFJDCHM(::System::Int32 CLNKAKKJGIA, ::System::Int32 EFFKPFKHLOO, ::System::Int32 NNOHHBJEBKK)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ABOBBBMIAAO_HPJJNFJDCHM_OFFSET))(CLNKAKKJGIA, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Single HPJJNFJDCHM_1(::System::Single CLNKAKKJGIA, ::System::Single EFFKPFKHLOO, ::System::Single NNOHHBJEBKK)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ABOBBBMIAAO_HPJJNFJDCHM_1_OFFSET))(CLNKAKKJGIA, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Single JAOGJPMOIDG(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ABOBBBMIAAO_JAOGJPMOIDG_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}

	static ::System::Single KNECIIEDELH(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ABOBBBMIAAO_KNECIIEDELH_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
