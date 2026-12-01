#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"

#define KHPPFEPMCGA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0xFF35540)
#define KHPPFEPMCGA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0xFF35630)
#define KHPPFEPMCGA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0xFF355D0)
#define KHPPFEPMCGA__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF354B0)
#define KHPPFEPMCGA__CTOR_OFFSET UNITYSDK_OFFSET(0xFF35520)

inline static constexpr unsigned int KHPPFEPMCGA_TypeDefinitionIndex = 65822;

class KHPPFEPMCGA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x97; // 0x0
	::System::Boolean CDDPHBBCOAK; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 DKBPGPOCIJH; // 0x24
	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType JKGNGJPNELF; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHPPFEPMCGA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPPFEPMCGA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPPFEPMCGA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 BFDKGIJAMAE, ::System::Boolean CDDPHBBCOAK, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType IABGPKMMDNO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType))((::PBYTE)hIl2Cpp + KHPPFEPMCGA_PJPMNEMEHCJ_OFFSET))(this, BFDKGIJAMAE, CDDPHBBCOAK, IABGPKMMDNO);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPPFEPMCGA_KNGGFBIANFE_OFFSET))(this);
	}
};
