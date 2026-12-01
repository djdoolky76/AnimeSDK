#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LACDBELJLHP.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/System/Object.h"

#define FNMGOODDBBO_EDCICPNIJBC_OFFSET UNITYSDK_OFFSET(0x1C7C0140)
#define FNMGOODDBBO_FCEEHMMLBDB_OFFSET UNITYSDK_OFFSET(0x1C7C0110)
#define FNMGOODDBBO_GKAENIKPACJ_OFFSET UNITYSDK_OFFSET(0x1C7C0150)
#define FNMGOODDBBO_HFAEJCIBHGM_OFFSET UNITYSDK_OFFSET(0x1C7C0130)
#define FNMGOODDBBO_JIHPHMBPNKK_OFFSET UNITYSDK_OFFSET(0x1C7C00E0)
#define FNMGOODDBBO_KIPPFCKFLPA_OFFSET UNITYSDK_OFFSET(0x1C7C0120)
#define FNMGOODDBBO_NNHCNGAEJPB_OFFSET UNITYSDK_OFFSET(0x1C7C0100)
#define FNMGOODDBBO_OOCMMIOHAHH_OFFSET UNITYSDK_OFFSET(0x1C7C00F0)
#define FNMGOODDBBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7C00A0)

inline static constexpr unsigned int FNMGOODDBBO_TypeDefinitionIndex = 90776;

class FNMGOODDBBO : public ::System::Object
{
public:
	::System::Int32 _OEBGEHHDCBE_k__BackingField; // 0x10
	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType _EGGFOAPEBDP_k__BackingField; // 0x14
	::LACDBELJLHP _NGANIKMPMGI_k__BackingField; // 0x18
	::System::Int32 _BHPFBHEMNMA_k__BackingField; // 0x1C
	::MoleMole::Level::RatingType _NOLNHIALEJK_k__BackingField; // 0x20
	::System::Int32 _GIAOIMPMOIG_k__BackingField; // 0x24
	::System::Boolean _PJENCEMCOOK_k__BackingField; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 _DKEFOOPAEAA_k__BackingField; // 0x2C

	::System::Void _ctor(::LACDBELJLHP PHMDHAPANBN, ::System::Boolean GDNNCNNHOIB, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType NICBMGPIDKC, ::System::Int32 AFPGMJAAPAF, ::System::Int32 MCOHOAKDFLK, ::System::Int32 FAMKLPJFBDB, ::System::Int32 OOAKHPJODHB, ::MoleMole::Level::RatingType ELOALDMDPBH)
	{
		return ((::System::Void(*)(::PVOID, ::LACDBELJLHP, ::System::Boolean, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::MoleMole::Level::RatingType))((::PBYTE)hIl2Cpp + FNMGOODDBBO__CTOR_OFFSET))(this, PHMDHAPANBN, GDNNCNNHOIB, NICBMGPIDKC, AFPGMJAAPAF, MCOHOAKDFLK, FAMKLPJFBDB, OOAKHPJODHB, ELOALDMDPBH);
	}

	::System::Boolean JIHPHMBPNKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMGOODDBBO_JIHPHMBPNKK_OFFSET))(this);
	}

	::LACDBELJLHP OOCMMIOHAHH()
	{
		return ((::LACDBELJLHP(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMGOODDBBO_OOCMMIOHAHH_OFFSET))(this);
	}

	::System::Int32 NNHCNGAEJPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMGOODDBBO_NNHCNGAEJPB_OFFSET))(this);
	}

	::System::Int32 FCEEHMMLBDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMGOODDBBO_FCEEHMMLBDB_OFFSET))(this);
	}

	::MoleMole::Level::RatingType KIPPFCKFLPA()
	{
		return ((::MoleMole::Level::RatingType(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMGOODDBBO_KIPPFCKFLPA_OFFSET))(this);
	}

	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType HFAEJCIBHGM()
	{
		return ((::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMGOODDBBO_HFAEJCIBHGM_OFFSET))(this);
	}

	::System::Int32 EDCICPNIJBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMGOODDBBO_EDCICPNIJBC_OFFSET))(this);
	}

	::System::Int32 GKAENIKPACJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMGOODDBBO_GKAENIKPACJ_OFFSET))(this);
	}
};
