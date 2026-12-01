#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCMCEIHMHBI.h"
#include "unitysdk/PIHBGEGMECJ.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BHJJFDGDALP;

#define JHCCFLNEADB_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x18EF9D10)
#define JHCCFLNEADB_NMPPAAGFHDN_OFFSET UNITYSDK_OFFSET(0x18EF9D60)
#define JHCCFLNEADB__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF9D20)

inline static constexpr unsigned int JHCCFLNEADB_TypeDefinitionIndex = 69025;

class JHCCFLNEADB : public ::PIHBGEGMECJ
{
public:
	::UnityEngine::Vector3 IDDLMEMAAOD; // 0x10
	::UnityEngine::Vector3 LLKMNPCAAIB; // 0x1C
	::UnityEngine::Vector3 MHLILJEPIAO; // 0x28

	::System::Void _ctor(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JHCCFLNEADB__CTOR_OFFSET))(this, FAMHCMKDHNF, KOJOGEIJCOL, AEGJACPEOBI);
	}

	::HCMCEIHMHBI NENCLCNECHM()
	{
		return ((::HCMCEIHMHBI(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCCFLNEADB_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean NMPPAAGFHDN(::BHJJFDGDALP* LPAIIEGOIJP, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::BHJJFDGDALP*, ::System::Single))((::PBYTE)hIl2Cpp + JHCCFLNEADB_NMPPAAGFHDN_OFFSET))(this, LPAIIEGOIJP, HILCHFMJCHO);
	}
};
