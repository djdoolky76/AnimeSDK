#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;

#define NLIHOEHICEJ_BPJEEKNKGBJ_NCDELPEKJMI_OFFSET UNITYSDK_OFFSET(0x1358DA40)
#define NLIHOEHICEJ_BPJEEKNKGBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1358DA30)

inline static constexpr unsigned int NLIHOEHICEJ_BPJEEKNKGBJ_TypeDefinitionIndex = 39413;

class NLIHOEHICEJ_BPJEEKNKGBJ : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::Int32 NODOHOPFCHF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BPJEEKNKGBJ__CTOR_OFFSET))(this);
	}

	::System::Void NCDELPEKJMI(::System::Int32 LODGKPNOLLI, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BPJEEKNKGBJ_NCDELPEKJMI_OFFSET))(this, LODGKPNOLLI, OBJKBCHDNNO);
	}
};
