#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/NPCCrowd/Lod/ConditionData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NMOBBDLLABJ;
namespace NPCCrowd::Lod { class INPCCrowdDistanceCheckInterface; }
namespace NPCCrowd::Lod { class NPCCrowdPlayerAgent; }

#define NMOBBDLLABJ_GKOPCDLIOLD_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x137EA3C0)
#define NMOBBDLLABJ_GKOPCDLIOLD_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x137EA570)
#define NMOBBDLLABJ_GKOPCDLIOLD_EGNOLOPBIEH_OFFSET UNITYSDK_OFFSET(0x137EA2C0)
#define NMOBBDLLABJ_GKOPCDLIOLD_GETMOVEMENTMAG_OFFSET UNITYSDK_OFFSET(0x137EA060)
#define NMOBBDLLABJ_GKOPCDLIOLD_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x137EA000)
#define NMOBBDLLABJ_GKOPCDLIOLD_GET_NEEDREFRESHDATA_OFFSET UNITYSDK_OFFSET(0x137E9FF0)
#define NMOBBDLLABJ_GKOPCDLIOLD_JCCACGJGNLJ_OFFSET UNITYSDK_OFFSET(0x137EA620)
#define NMOBBDLLABJ_GKOPCDLIOLD_PFFNFAJBINP_OFFSET UNITYSDK_OFFSET(0x137EA1A0)
#define NMOBBDLLABJ_GKOPCDLIOLD_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0x137EA0A0)
#define NMOBBDLLABJ_GKOPCDLIOLD__CTOR_OFFSET UNITYSDK_OFFSET(0x137E9F10)

inline static constexpr unsigned int NMOBBDLLABJ_GKOPCDLIOLD_TypeDefinitionIndex = 92570;

class NMOBBDLLABJ_GKOPCDLIOLD : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle PEJHMAJJIIL; // 0x10
	::NPCCrowd::Lod::NPCCrowdPlayerAgent* CKCOPNCIBLN; // 0x20
	::NMOBBDLLABJ* POAEFMMPAOI; // 0x28
	::System::Boolean JOKAMPAPEIF; // 0x30
	::System::Boolean AGBGBPHIEPK; // 0x31
	::System::Byte _padding0[0x6];
	::NPCCrowd::Lod::ConditionData FIEEGIEJGLJ; // 0x38
	::System::Int32 MGDIMBOCDHH; // 0x60
	::UnityEngine::Vector3 MHLILJEPIAO; // 0x64

	::System::Void _ctor(::NMOBBDLLABJ* MDGNKOIMIDJ, ::NPCCrowd::Lod::NPCCrowdPlayerAgent* ODLNPKLEJEJ, ::System::Single EKFPIFFPFHP)
	{
		return ((::System::Void(*)(::PVOID, ::NMOBBDLLABJ*, ::NPCCrowd::Lod::NPCCrowdPlayerAgent*, ::System::Single))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD__CTOR_OFFSET))(this, MDGNKOIMIDJ, ODLNPKLEJEJ, EKFPIFFPFHP);
	}

	::System::Boolean get_NeedRefreshData()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD_GET_NEEDREFRESHDATA_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetPosition()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD_GETPOSITION_OFFSET))(this);
	}

	::System::Single GetMovementMag()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD_GETMOVEMENTMAG_OFFSET))(this);
	}

	::System::Void RefreshData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD_REFRESHDATA_OFFSET))(this);
	}

	::System::Void EGNOLOPBIEH(::System::Int32 GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD_EGNOLOPBIEH_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean CBKLCIHLEOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD_CBKLCIHLEOA_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Boolean PFFNFAJBINP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD_PFFNFAJBINP_OFFSET))(this);
	}

	::System::Void JCCACGJGNLJ(::NPCCrowd::Lod::ConditionData CDAAIFNAIMO, ::System::Boolean GMHMNEAAHHM, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface* AADLGFICALL, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface* JHOBLHGBAHB)
	{
		return ((::System::Void(*)(::PVOID, ::NPCCrowd::Lod::ConditionData, ::System::Boolean, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface*, ::NPCCrowd::Lod::INPCCrowdDistanceCheckInterface*))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_GKOPCDLIOLD_JCCACGJGNLJ_OFFSET))(this, CDAAIFNAIMO, GMHMNEAAHHM, AADLGFICALL, JHOBLHGBAHB);
	}
};
