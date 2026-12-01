#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNPHDGAGKAD;
class LOHBLBAFHDM;
class NHOPKPMANKA;

#define KNPHDGAGKAD_PJHFMGPONNN_AHFFOMACOEF_OFFSET UNITYSDK_OFFSET(0x180B1AB0)
#define KNPHDGAGKAD_PJHFMGPONNN__CTOR_OFFSET UNITYSDK_OFFSET(0x180B1AA0)

inline static constexpr unsigned int KNPHDGAGKAD_PJHFMGPONNN_TypeDefinitionIndex = 82455;

class KNPHDGAGKAD_PJHFMGPONNN : public ::System::Object
{
public:
	::KNPHDGAGKAD* FNBOEMNMCMG; // 0x10
	::LOHBLBAFHDM* JGONHNMPAOE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPHDGAGKAD_PJHFMGPONNN__CTOR_OFFSET))(this);
	}

	::System::Void AHFFOMACOEF(::System::Boolean LJCFOLDAFFJ, ::NHOPKPMANKA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::NHOPKPMANKA*))((::PBYTE)hIl2Cpp + KNPHDGAGKAD_PJHFMGPONNN_AHFFOMACOEF_OFFSET))(this, LJCFOLDAFFJ, KGJJFADDCOI);
	}
};
