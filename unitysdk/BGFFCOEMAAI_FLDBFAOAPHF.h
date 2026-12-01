#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGFFCOEMAAI;
class HKKNABPIJCG;

#define BGFFCOEMAAI_FLDBFAOAPHF_HBLLBJLPFPN_OFFSET UNITYSDK_OFFSET(0x126A6C50)
#define BGFFCOEMAAI_FLDBFAOAPHF__CTOR_OFFSET UNITYSDK_OFFSET(0x126A6C40)

inline static constexpr unsigned int BGFFCOEMAAI_FLDBFAOAPHF_TypeDefinitionIndex = 56964;

class BGFFCOEMAAI_FLDBFAOAPHF : public ::System::Object
{
public:
	::HKKNABPIJCG* PHNEJINPLJJ; // 0x10
	::BGFFCOEMAAI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFFCOEMAAI_FLDBFAOAPHF__CTOR_OFFSET))(this);
	}

	::System::Void HBLLBJLPFPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFFCOEMAAI_FLDBFAOAPHF_HBLLBJLPFPN_OFFSET))(this);
	}
};
