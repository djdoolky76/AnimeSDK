#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"

#define KBEIFFIJAFP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1C983A30)
#define KBEIFFIJAFP_FIELEPDKFCC_OFFSET UNITYSDK_OFFSET(0x1C983B80)
#define KBEIFFIJAFP_GLNLKPLIPEL_OFFSET UNITYSDK_OFFSET(0x1C983B60)
#define KBEIFFIJAFP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1C983AD0)
#define KBEIFFIJAFP_MJLFCIHABJH_OFFSET UNITYSDK_OFFSET(0x1C983AC0)
#define KBEIFFIJAFP_PBFKNJHNAMI_OFFSET UNITYSDK_OFFSET(0x1C983B70)
#define KBEIFFIJAFP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1C983B90)
#define KBEIFFIJAFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C9839B0)
#define KBEIFFIJAFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C983A20)

inline static constexpr unsigned int KBEIFFIJAFP_TypeDefinitionIndex = 46336;

class KBEIFFIJAFP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x14B; // 0x0
	::System::Boolean _ELGBNAFFFPH_k__BackingField; // 0x20
	::System::Byte _padding0[0x3];
	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType _DIBHDJIEHAM_k__BackingField; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBEIFFIJAFP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEIFFIJAFP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEIFFIJAFP_EAEJNPPEELA_OFFSET))(this);
	}

	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType MJLFCIHABJH()
	{
		return ((::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEIFFIJAFP_MJLFCIHABJH_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEIFFIJAFP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void GLNLKPLIPEL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBEIFFIJAFP_GLNLKPLIPEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PBFKNJHNAMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBEIFFIJAFP_PBFKNJHNAMI_OFFSET))(this);
	}

	::System::Void FIELEPDKFCC(::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType))((::PBYTE)hIl2Cpp + KBEIFFIJAFP_FIELEPDKFCC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Boolean IELOGFDHGBM, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType LKLABEPEHLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType))((::PBYTE)hIl2Cpp + KBEIFFIJAFP_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, IELOGFDHGBM, LKLABEPEHLG);
	}
};
