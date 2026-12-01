#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define GGCLBOBKMOB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x151E9750)
#define GGCLBOBKMOB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x151E97E0)
#define GGCLBOBKMOB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x151E9870)
#define GGCLBOBKMOB__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E96D0)
#define GGCLBOBKMOB__CTOR_OFFSET UNITYSDK_OFFSET(0x151E9740)

inline static constexpr unsigned int GGCLBOBKMOB_TypeDefinitionIndex = 45888;

class GGCLBOBKMOB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x59; // 0x0
	::System::String* BGMJBPILAPC; // 0x20
	::System::Boolean IFKLAMPDINK; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGCLBOBKMOB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCLBOBKMOB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCLBOBKMOB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCLBOBKMOB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 ACINCMMJOCA, ::System::Boolean GBKFBFNDLCL, ::System::String* MPCHGEPIILB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + GGCLBOBKMOB_PJPMNEMEHCJ_OFFSET))(this, ACINCMMJOCA, GBKFBFNDLCL, MPCHGEPIILB);
	}
};
