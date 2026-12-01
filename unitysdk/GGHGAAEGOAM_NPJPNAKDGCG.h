#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class GGHGAAEGOAM;
namespace System { class Action; }
namespace UnityEngine { class RectTransform; }

#define GGHGAAEGOAM_NPJPNAKDGCG_CIJKLHFHNGE_OFFSET UNITYSDK_OFFSET(0x151E9EB0)
#define GGHGAAEGOAM_NPJPNAKDGCG_DGBBIFCKBDP_OFFSET UNITYSDK_OFFSET(0x151EA840)
#define GGHGAAEGOAM_NPJPNAKDGCG__CTOR_OFFSET UNITYSDK_OFFSET(0x151E9EA0)

inline static constexpr unsigned int GGHGAAEGOAM_NPJPNAKDGCG_TypeDefinitionIndex = 46392;

class GGHGAAEGOAM_NPJPNAKDGCG : public ::System::Object
{
public:
	::FNNGPGNPAME* KMHCBFEDLOE; // 0x10
	::UnityEngine::RectTransform* NMOKBEDJCPI; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20
	::GGHGAAEGOAM* FNBOEMNMCMG; // 0x28
	::System::Int32 GOLNGJNLCLH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_NPJPNAKDGCG__CTOR_OFFSET))(this);
	}

	::System::Void CIJKLHFHNGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_NPJPNAKDGCG_CIJKLHFHNGE_OFFSET))(this);
	}

	::System::Void DGBBIFCKBDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_NPJPNAKDGCG_DGBBIFCKBDP_OFFSET))(this);
	}
};
