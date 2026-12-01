#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class UIGeneralTutorialBgChildWindowController; }
namespace MoleMole { class UINewbiePopWindowController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define LMEAAAGBNHC_APJDAGEDAGK_OFFSET UNITYSDK_OFFSET(0x15F28C40)
#define LMEAAAGBNHC_DDICOBJKEIA_OFFSET UNITYSDK_OFFSET(0x15F289F0)
#define LMEAAAGBNHC_FMDCOAJNGBN_OFFSET UNITYSDK_OFFSET(0x15F28CF0)
#define LMEAAAGBNHC_GNJGNOOFCMA_OFFSET UNITYSDK_OFFSET(0x15F28B70)
#define LMEAAAGBNHC_IJJLPPCHPOP_OFFSET UNITYSDK_OFFSET(0x15F28BE0)
#define LMEAAAGBNHC_KDALNCMKGMA_OFFSET UNITYSDK_OFFSET(0x15F28850)
#define LMEAAAGBNHC_KIGBIAFLKJP_OFFSET UNITYSDK_OFFSET(0x15F28CE0)
#define LMEAAAGBNHC_LKHFDNOBPFB_OFFSET UNITYSDK_OFFSET(0x15F28860)
#define LMEAAAGBNHC_MOEOJIFJMEL_OFFSET UNITYSDK_OFFSET(0x15F28C60)
#define LMEAAAGBNHC_NHHKBLNLAEA_OFFSET UNITYSDK_OFFSET(0x15F28770)
#define LMEAAAGBNHC_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x15F28620)
#define LMEAAAGBNHC__CTOR_OFFSET UNITYSDK_OFFSET(0x15F28590)

inline static constexpr unsigned int LMEAAAGBNHC_TypeDefinitionIndex = 53917;

class LMEAAAGBNHC : public ::System::Object
{
public:
	::UnityEngine::UI::Image* BIJALGDGPMJ; // 0x10
	::MoleMole::UIGeneralTutorialBgChildWindowController* ECGOLICIOOH; // 0x18
	::System::Boolean _ANCFEDDFBEP_k__BackingField; // 0x20

	::System::Void _ctor(::MoleMole::UINewbiePopWindowController* FECKAGNOKFE, ::UnityEngine::Transform* PLAEGONDCCL, ::UnityEngine::UI::Image* INKGABIFGFD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*, ::UnityEngine::Transform*, ::UnityEngine::UI::Image*))((::PBYTE)hIl2Cpp + LMEAAAGBNHC__CTOR_OFFSET))(this, FECKAGNOKFE, PLAEGONDCCL, INKGABIFGFD);
	}

	::System::Void PHPAFEBELHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_PHPAFEBELHA_OFFSET))(this);
	}

	::System::Void NHHKBLNLAEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_NHHKBLNLAEA_OFFSET))(this);
	}

	::System::Void KDALNCMKGMA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_KDALNCMKGMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single LKHFDNOBPFB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_LKHFDNOBPFB_OFFSET))(this);
	}

	::System::Void DDICOBJKEIA(::System::Boolean KILGCBGIEEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_DDICOBJKEIA_OFFSET))(this, KILGCBGIEEC);
	}

	::System::Void GNJGNOOFCMA(::System::Single MKGFMOECJJN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_GNJGNOOFCMA_OFFSET))(this, MKGFMOECJJN);
	}

	::System::Void IJJLPPCHPOP(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_IJJLPPCHPOP_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void APJDAGEDAGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_APJDAGEDAGK_OFFSET))(this);
	}

	::System::Void MOEOJIFJMEL(::UnityEngine::Vector2 FAMHCMKDHNF, ::System::Single MKGFMOECJJN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_MOEOJIFJMEL_OFFSET))(this, FAMHCMKDHNF, MKGFMOECJJN);
	}

	::System::Boolean KIGBIAFLKJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_KIGBIAFLKJP_OFFSET))(this);
	}

	::System::Void FMDCOAJNGBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEAAAGBNHC_FMDCOAJNGBN_OFFSET))(this);
	}
};
