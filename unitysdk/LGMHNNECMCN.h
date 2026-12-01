#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/CameraVariableFetchContext_1.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

class IAIKDJGEEDO;
namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LGMHNNECMCN_BMPIPPJIDMD_OFFSET UNITYSDK_OFFSET(0x11D2E9B0)
#define LGMHNNECMCN_DKPBMOPNJMJ_OFFSET UNITYSDK_OFFSET(0x1A7371E0)
#define LGMHNNECMCN_GFCAMPKGEPJ_OFFSET UNITYSDK_OFFSET(0x1A737230)
#define LGMHNNECMCN_GNFCDCGKBJL_OFFSET UNITYSDK_OFFSET(0x1A737190)
#define LGMHNNECMCN_HDKIANNPFCN_OFFSET UNITYSDK_OFFSET(0x1A736F40)
#define LGMHNNECMCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A736F30)

inline static constexpr unsigned int LGMHNNECMCN_TypeDefinitionIndex = 82209;

class LGMHNNECMCN : public ::System::Object
{
public:
	::IAIKDJGEEDO* AEBAELPKPCH; // 0x10
	::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>* EBCKGDLGCIN; // 0x18
	::MoleMole::Cameras::CameraTrackBlending* FCOJPPJEGEM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMHNNECMCN__CTOR_OFFSET))(this);
	}

	::System::Void HDKIANNPFCN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LGMHNNECMCN_HDKIANNPFCN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void GNFCDCGKBJL(::IAIKDJGEEDO* PGFKPNJCPLE)
	{
		return ((::System::Void(*)(::PVOID, ::IAIKDJGEEDO*))((::PBYTE)hIl2Cpp + LGMHNNECMCN_GNFCDCGKBJL_OFFSET))(this, PGFKPNJCPLE);
	}

	::System::Void DKPBMOPNJMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMHNNECMCN_DKPBMOPNJMJ_OFFSET))(this);
	}

	::System::Void GFCAMPKGEPJ(::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + LGMHNNECMCN_GFCAMPKGEPJ_OFFSET))(this, BJCKCDIOOCC);
	}

	::System::Void BMPIPPJIDMD(::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>* KMBEPCGJJLC, ::MoleMole::Cameras::CameraTrackBlending* BJCKCDIOOCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::PipelineCamera::CameraVariableFetchContext_1<::PipelineCamera::WorldBasicCameraData>, ::PipelineCamera::WorldBasicCameraData>*, ::MoleMole::Cameras::CameraTrackBlending*))((::PBYTE)hIl2Cpp + LGMHNNECMCN_BMPIPPJIDMD_OFFSET))(this, KMBEPCGJJLC, BJCKCDIOOCC);
	}
};
