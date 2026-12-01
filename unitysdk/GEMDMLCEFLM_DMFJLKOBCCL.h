#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ETickingGroup.h"

namespace UnityEngine { class Transform; }

#define GEMDMLCEFLM_DMFJLKOBCCL_DOTICK_OFFSET UNITYSDK_OFFSET(0x13B887E0)
#define GEMDMLCEFLM_DMFJLKOBCCL_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x13B88A00)
#define GEMDMLCEFLM_DMFJLKOBCCL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x13B88970)
#define GEMDMLCEFLM_DMFJLKOBCCL__CTOR_OFFSET UNITYSDK_OFFSET(0x13B88750)

inline static constexpr unsigned int GEMDMLCEFLM_DMFJLKOBCCL_TypeDefinitionIndex = 55288;

class GEMDMLCEFLM_DMFJLKOBCCL
{
public:
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x28
	::System::Single OEOOFAAFFPA; // 0x30
	::System::Boolean DJBHHMOBGPM; // 0x34
	::System::Boolean IODOPHGJFOA; // 0x35

	::System::Void _ctor(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + GEMDMLCEFLM_DMFJLKOBCCL__CTOR_OFFSET))(this, CBDMOGKMJNH, OBGNHPKGLKP);
	}

	::System::Void DoTick(::System::Double NBEGCDAHBFN, ::System::Single JIFKLPMPILA, ::Foundation::ETickingGroup JNKFHGJGBNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Single, ::Foundation::ETickingGroup))((::PBYTE)hIl2Cpp + GEMDMLCEFLM_DMFJLKOBCCL_DOTICK_OFFSET))(this, NBEGCDAHBFN, JIFKLPMPILA, JNKFHGJGBNA);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMDMLCEFLM_DMFJLKOBCCL_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMDMLCEFLM_DMFJLKOBCCL_EDBCNNNPDBA_OFFSET))(this);
	}
};
