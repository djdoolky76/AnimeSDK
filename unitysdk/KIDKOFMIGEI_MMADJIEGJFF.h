#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/InterpCurve_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KIDKOFMIGEI_MMADJIEGJFF_EAFDBLMHJCC_OFFSET UNITYSDK_OFFSET(0x7E8FF0)
#define KIDKOFMIGEI_MMADJIEGJFF_HCFKIMJJAHJ_OFFSET UNITYSDK_OFFSET(0x7E8EA0)
#define KIDKOFMIGEI_MMADJIEGJFF_HFIJLLMMCOD_OFFSET UNITYSDK_OFFSET(0x7E8E10)
#define KIDKOFMIGEI_MMADJIEGJFF_OGLCPMGGLCO_OFFSET UNITYSDK_OFFSET(0x7E8F90)
#define KIDKOFMIGEI_MMADJIEGJFF__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8D00)

inline static constexpr unsigned int KIDKOFMIGEI_MMADJIEGJFF_TypeDefinitionIndex = 86801;

struct alignas(8) KIDKOFMIGEI_MMADJIEGJFF
{
	::UnityEngine::Vector2 OFBMLIPJLMK; // 0x10
	::System::Single POCILJLOGNK; // 0x18
	::System::Byte _padding0[0x4];
	::PipelineCamera::InterpCurve_1<::UnityEngine::Vector2> AJEOPEJPNHE; // 0x20
	::System::Byte _padding1[0x90];
	::PipelineCamera::InterpCurve_1<::System::Single> FCABIALAHJB; // 0xB8

	::System::Void _ctor(::UnityEngine::Vector2 BPMMDNLHHOA, ::System::Single KPPPFDGGPLL, ::PipelineCamera::InterpCurve_1<::UnityEngine::Vector2> FBPPBAPOJGE, ::PipelineCamera::InterpCurve_1<::System::Single> AMFKIJHDGJJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single, ::PipelineCamera::InterpCurve_1<::UnityEngine::Vector2>, ::PipelineCamera::InterpCurve_1<::System::Single>))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_MMADJIEGJFF__CTOR_OFFSET))(this, BPMMDNLHHOA, KPPPFDGGPLL, FBPPBAPOJGE, AMFKIJHDGJJ);
	}

	::UnityEngine::Vector3 HFIJLLMMCOD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_MMADJIEGJFF_HFIJLLMMCOD_OFFSET))(this);
	}

	::UnityEngine::Vector3 HCFKIMJJAHJ(::System::Single CGDMPICEJGG)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_MMADJIEGJFF_HCFKIMJJAHJ_OFFSET))(this, CGDMPICEJGG);
	}

	::System::Single OGLCPMGGLCO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_MMADJIEGJFF_OGLCPMGGLCO_OFFSET))(this);
	}

	::UnityEngine::Vector2 EAFDBLMHJCC(::System::Single CGDMPICEJGG)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_MMADJIEGJFF_EAFDBLMHJCC_OFFSET))(this, CGDMPICEJGG);
	}
};
