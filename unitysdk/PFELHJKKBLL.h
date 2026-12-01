#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IOEEMKPPMPH.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EIJAIDAJEJK;
class LBCOGGNBHEM;
class OFIAMPCJGAH;

#define PFELHJKKBLL_GGFLDAMPFEA_OFFSET UNITYSDK_OFFSET(0x20A4DE60)
#define PFELHJKKBLL_MMDBAPPPKFN_OFFSET UNITYSDK_OFFSET(0x20A4E1D0)
#define PFELHJKKBLL_PEAAFFKDIMA_OFFSET UNITYSDK_OFFSET(0x20A4DFA0)

inline static constexpr unsigned int PFELHJKKBLL_TypeDefinitionIndex = 98868;

class PFELHJKKBLL : public ::System::Object
{
public:
	static ::System::Void GGFLDAMPFEA(::EIJAIDAJEJK* MMKPKGEBJOO)
	{
		return ((::System::Void(*)(::EIJAIDAJEJK*))((::PBYTE)hIl2Cpp + PFELHJKKBLL_GGFLDAMPFEA_OFFSET))(MMKPKGEBJOO);
	}

	static ::System::Void PEAAFFKDIMA(::LBCOGGNBHEM* JFOCNGJBBPF, ::System::Int32 INFBLNFOFKL, ::UnityEngine::Vector3 FAMGHBDOHFM, ::System::Single EEPIGJOFGIO, ::System::Boolean NDMFMPMBJGH)
	{
		return ((::System::Void(*)(::LBCOGGNBHEM*, ::System::Int32, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + PFELHJKKBLL_PEAAFFKDIMA_OFFSET))(JFOCNGJBBPF, INFBLNFOFKL, FAMGHBDOHFM, EEPIGJOFGIO, NDMFMPMBJGH);
	}

	static ::System::Boolean MMDBAPPPKFN(::LBCOGGNBHEM* JFOCNGJBBPF, ::OFIAMPCJGAH* NABEEPEPHJA, ::System::Int32 INFBLNFOFKL, ::IOEEMKPPMPH& DGFOBNEFJDO)
	{
		return ((::System::Boolean(*)(::LBCOGGNBHEM*, ::OFIAMPCJGAH*, ::System::Int32, ::IOEEMKPPMPH&))((::PBYTE)hIl2Cpp + PFELHJKKBLL_MMDBAPPPKFN_OFFSET))(JFOCNGJBBPF, NABEEPEPHJA, INFBLNFOFKL, DGFOBNEFJDO);
	}
};
