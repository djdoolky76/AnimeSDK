#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ODHBBHKGNMG_GDDKKJOFBAP_OFFSET UNITYSDK_OFFSET(0x14D0CCA0)
#define ODHBBHKGNMG_HFPPIMMJGAP_OFFSET UNITYSDK_OFFSET(0x14D0CD90)
#define ODHBBHKGNMG_JIHNLCMAEKC_OFFSET UNITYSDK_OFFSET(0x14D0CC60)
#define ODHBBHKGNMG_LCHBHAAHDLF_OFFSET UNITYSDK_OFFSET(0x14D0CD40)
#define ODHBBHKGNMG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0CC50)

inline static constexpr unsigned int ODHBBHKGNMG_TypeDefinitionIndex = 41085;

class ODHBBHKGNMG : public ::System::Object
{
public:
	// static const ::System::Int32 OKCDIEBPMBF = 0x0; // 0x0
	// static const ::System::Int32 ECIFMOFOFCF = 0x1; // 0x0
	// static const ::System::Int32 JFGKNKAMAHM = 0x2; // 0x0
	// static const ::System::Int32 ADHEOJDCNFO = 0x64; // 0x0
	// static const ::System::Int32 ALHDOODHNPA = 0x3E8; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODHBBHKGNMG__CTOR_OFFSET))(this);
	}

	static ::System::Boolean JIHNLCMAEKC(::System::Int32 JGLAMBLNNHD)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + ODHBBHKGNMG_JIHNLCMAEKC_OFFSET))(JGLAMBLNNHD);
	}

	static ::System::Boolean GDDKKJOFBAP(::System::Int32 JGLAMBLNNHD)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + ODHBBHKGNMG_GDDKKJOFBAP_OFFSET))(JGLAMBLNNHD);
	}

	static ::System::Boolean LCHBHAAHDLF(::System::Int32 JGLAMBLNNHD)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + ODHBBHKGNMG_LCHBHAAHDLF_OFFSET))(JGLAMBLNNHD);
	}

	static ::System::Boolean HFPPIMMJGAP(::System::Int32 JGLAMBLNNHD)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + ODHBBHKGNMG_HFPPIMMJGAP_OFFSET))(JGLAMBLNNHD);
	}
};
