#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define MHCGBAKMCIF_AKKOPIMPFCM_OFFSET UNITYSDK_OFFSET(0x131F9D60)
#define MHCGBAKMCIF_ILGNPEDPPEI_OFFSET UNITYSDK_OFFSET(0x131F9A30)
#define MHCGBAKMCIF_LKDKAEIIDKL_OFFSET UNITYSDK_OFFSET(0x131F9980)
#define MHCGBAKMCIF__CTOR_OFFSET UNITYSDK_OFFSET(0x131F9970)

inline static constexpr unsigned int MHCGBAKMCIF_TypeDefinitionIndex = 61671;

class MHCGBAKMCIF : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Material*>* PNLEOPODEHP; // 0x10
	::UnityEngine::Renderer* MKEOEFJMNDD; // 0x18

	::System::Void _ctor(::UnityEngine::Renderer* IAGGGPHODLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MHCGBAKMCIF__CTOR_OFFSET))(this, IAGGGPHODLN);
	}

	::System::Void LKDKAEIIDKL(::UnityEngine::Renderer* IAGGGPHODLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MHCGBAKMCIF_LKDKAEIIDKL_OFFSET))(this, IAGGGPHODLN);
	}

	::System::Void AKKOPIMPFCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCGBAKMCIF_AKKOPIMPFCM_OFFSET))(this);
	}

	::System::Boolean ILGNPEDPPEI(::UnityEngine::Renderer* IAGGGPHODLN)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MHCGBAKMCIF_ILGNPEDPPEI_OFFSET))(this, IAGGGPHODLN);
	}
};
