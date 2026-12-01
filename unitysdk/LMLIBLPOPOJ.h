#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/OtherLightShadowResolution.h"

namespace MoleMole { class PerformanceSettingProfile; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineAsset; }

#define LMLIBLPOPOJ_ANGKFCMNLKC_OFFSET UNITYSDK_OFFSET(0x12673AC0)
#define LMLIBLPOPOJ_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1266D190)
#define LMLIBLPOPOJ_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1266D420)
#define LMLIBLPOPOJ_LDPAPJKEKHB_OFFSET UNITYSDK_OFFSET(0x12673B80)
#define LMLIBLPOPOJ_LGCJLFBIOMB_OFFSET UNITYSDK_OFFSET(0x1266D1D0)
#define LMLIBLPOPOJ_LOHADJLCCGE_OFFSET UNITYSDK_OFFSET(0x1266D3A0)
#define LMLIBLPOPOJ_MIFCIJGBCDI_OFFSET UNITYSDK_OFFSET(0x1266D320)
#define LMLIBLPOPOJ_MKDCBNEMCHI_OFFSET UNITYSDK_OFFSET(0x1266D290)
#define LMLIBLPOPOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1266D180)

inline static constexpr unsigned int LMLIBLPOPOJ_TypeDefinitionIndex = 69498;

class LMLIBLPOPOJ : public ::System::Object
{
public:
	::MoleMole::PerformanceSettingProfile* NOAKAMAENEO; // 0x10

	::System::Void _ctor(::MoleMole::PerformanceSettingProfile* PALOMGHCNBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingProfile*))((::PBYTE)hIl2Cpp + LMLIBLPOPOJ__CTOR_OFFSET))(this, PALOMGHCNBI);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMLIBLPOPOJ_EBKNDCDKOGD_OFFSET))(this);
	}

	static ::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* LGCJLFBIOMB()
	{
		return ((::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset*(*)())((::PBYTE)hIl2Cpp + LMLIBLPOPOJ_LGCJLFBIOMB_OFFSET))();
	}

	static ::UnityEngine::NAPRenderPipeline0::OtherLightShadowResolution MKDCBNEMCHI(::System::Int32 CLNKAKKJGIA)
	{
		return ((::UnityEngine::NAPRenderPipeline0::OtherLightShadowResolution(*)(::System::Int32))((::PBYTE)hIl2Cpp + LMLIBLPOPOJ_MKDCBNEMCHI_OFFSET))(CLNKAKKJGIA);
	}

	static ::System::Void MIFCIJGBCDI(::System::Int32 HICLIGJFBIK)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LMLIBLPOPOJ_MIFCIJGBCDI_OFFSET))(HICLIGJFBIK);
	}

	static ::System::Int32 LOHADJLCCGE(::UnityEngine::NAPRenderPipeline0::OtherLightShadowResolution CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::UnityEngine::NAPRenderPipeline0::OtherLightShadowResolution))((::PBYTE)hIl2Cpp + LMLIBLPOPOJ_LOHADJLCCGE_OFFSET))(CLNKAKKJGIA);
	}

	::System::Void INCCCDJNING(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMLIBLPOPOJ_INCCCDJNING_OFFSET))(this, CEHPGDNFILH);
	}

	static ::System::Void LDPAPJKEKHB(::System::Boolean GBKMFAIJDMB)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + LMLIBLPOPOJ_LDPAPJKEKHB_OFFSET))(GBKMFAIJDMB);
	}

	static ::System::Void ANGKFCMNLKC(::System::Boolean BHKDKFIGJFG, ::System::Single EBPCINGAIEG)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + LMLIBLPOPOJ_ANGKFCMNLKC_OFFSET))(BHKDKFIGJFG, EBPCINGAIEG);
	}
};
