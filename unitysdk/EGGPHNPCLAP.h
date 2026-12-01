#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"

#define EGGPHNPCLAP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17177020)
#define EGGPHNPCLAP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17177110)
#define EGGPHNPCLAP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x171770B0)
#define EGGPHNPCLAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x17176F90)
#define EGGPHNPCLAP__CTOR_OFFSET UNITYSDK_OFFSET(0x17177000)

inline static constexpr unsigned int EGGPHNPCLAP_TypeDefinitionIndex = 57094;

class EGGPHNPCLAP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x149; // 0x0
	::System::Boolean IELOGFDHGBM; // 0x20
	::System::Byte _padding0[0x3];
	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType CINBPOJBBCE; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGGPHNPCLAP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGPHNPCLAP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGPHNPCLAP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean IELOGFDHGBM, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType PGLFCCMIOBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType))((::PBYTE)hIl2Cpp + EGGPHNPCLAP_PJPMNEMEHCJ_OFFSET))(this, IELOGFDHGBM, PGLFCCMIOBP);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGGPHNPCLAP_KNGGFBIANFE_OFFSET))(this);
	}
};
