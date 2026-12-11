#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/UnityEngine/UI/MaskableGraphic.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace DG::Tweening { class Tweener; }
namespace UnityEngine::UI { class VertexHelper; }

#define UIRADARCHART_ADDLINE_OFFSET UNITYSDK_OFFSET(0x89EF270)
#define UIRADARCHART_DRAWAXES_OFFSET UNITYSDK_OFFSET(0x89EBDD0)
#define UIRADARCHART_DRAWCIRCLE_OFFSET UNITYSDK_OFFSET(0x89EB780)
#define UIRADARCHART_DRAWFILL_OFFSET UNITYSDK_OFFSET(0x89ECE00)
#define UIRADARCHART_DRAWGRID_OFFSET UNITYSDK_OFFSET(0x89EC430)
#define UIRADARCHART_DRAWOUTLINE_OFFSET UNITYSDK_OFFSET(0x89EE660)
#define UIRADARCHART_GETAXISDIR_OFFSET UNITYSDK_OFFSET(0x89EF000)
#define UIRADARCHART_GETPTSBUFFER_OFFSET UNITYSDK_OFFSET(0x89EEF30)
#define UIRADARCHART_GETRAWVALUE_OFFSET UNITYSDK_OFFSET(0x89F0310)
#define UIRADARCHART_GETVALUE_OFFSET UNITYSDK_OFFSET(0x89EF130)
#define UIRADARCHART_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x89EB4A0)
#define UIRADARCHART_GET_SIDECOUNT_OFFSET UNITYSDK_OFFSET(0x89EB5A0)
#define UIRADARCHART_GET_SIDES_OFFSET UNITYSDK_OFFSET(0x89EF890)
#define UIRADARCHART_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x89EFE80)
#define UIRADARCHART_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x89EFC80)
#define UIRADARCHART_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x89EB230)
#define UIRADARCHART_PLAYSCALEIN_OFFSET UNITYSDK_OFFSET(0x89EF8A0)
#define UIRADARCHART_SETVALUES_OFFSET UNITYSDK_OFFSET(0x89F00B0)
#define UIRADARCHART_SETVALUE_OFFSET UNITYSDK_OFFSET(0x89F0420)
#define UIRADARCHART_SET_SIDES_OFFSET UNITYSDK_OFFSET(0x89F0220)
#define UIRADARCHART_STOPANIMATION_OFFSET UNITYSDK_OFFSET(0x89EFB90)
#define UIRADARCHART_SYNCVALUESLENGTH_OFFSET UNITYSDK_OFFSET(0x89EB5C0)
#define UIRADARCHART__CTOR_OFFSET UNITYSDK_OFFSET(0x89EFF50)
#define UIRADARCHART__PLAYSCALEIN_B__36_0_OFFSET UNITYSDK_OFFSET(0x89EFE70)
#define UIRADARCHART__PLAYSCALEIN_B__36_1_OFFSET UNITYSDK_OFFSET(0x89EFC60)
#define UIRADARCHART___IFIXBASEPROXY_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x89F0400)
#define UIRADARCHART___IFIXBASEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x89F0270)
#define UIRADARCHART___IFIXBASEPROXY_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x89F0300)

inline static constexpr unsigned int UIRadarChart_TypeDefinitionIndex = 20133;

class UIRadarChart : public ::UnityEngine::UI::MaskableGraphic
{
public:
	::System::Int32 _sides; // 0xE0
	::System::Byte _padding0[0x4];
	::Il2CppArray<::System::Single>* _values; // 0xE8
	::UnityEngine::Color _fillColor; // 0xF0
	::UnityEngine::Color _fillCenterColor; // 0x100
	::System::Single _fillSoftEdgePixels; // 0x110
	::System::Boolean _showOutline; // 0x114
	::System::Byte _padding1[0x3];
	::UnityEngine::Color _outlineColor; // 0x118
	::System::Single _outlineWidth; // 0x128
	::System::Boolean _showGrid; // 0x12C
	::System::Byte _padding2[0x3];
	::System::Int32 _gridLevels; // 0x130
	::UnityEngine::Color _gridColor; // 0x134
	::System::Single _gridLineWidth; // 0x144
	::System::Boolean _showAxes; // 0x148
	::System::Byte _padding3[0x3];
	::UnityEngine::Color _axisColor; // 0x14C
	::System::Single _axisLineWidth; // 0x15C
	::System::Boolean _showBgCircle; // 0x160
	::System::Byte _padding4[0x3];
	::UnityEngine::Color _bgCircleColor; // 0x164
	::System::Int32 _bgCircleSegments; // 0x174
	::System::Single _animScale; // 0x178
	::System::Single _radiusScale; // 0x17C
	::DG::Tweening::Tweener* _animTweener; // 0x180
	::Il2CppArray<::UnityEngine::Vector2>* _ptsBuffer; // 0x188

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART__CTOR_OFFSET))(this);
	}

	::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UIRADARCHART_ONPOPULATEMESH_OFFSET))(this, BF7991EF274D9E07);
	}

	::System::Void SyncValuesLength()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART_SYNCVALUESLENGTH_OFFSET))(this);
	}

	::System::Int32 get_SideCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART_GET_SIDECOUNT_OFFSET))(this);
	}

	::System::Void DrawOutline(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::System::Single AD4685B9D31C01D3, ::System::Int32 FE6160C56CD6FF71)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UIRADARCHART_DRAWOUTLINE_OFFSET))(this, BF7991EF274D9E07, AD4685B9D31C01D3, FE6160C56CD6FF71);
	}

	::System::Int32 get_Sides()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART_GET_SIDES_OFFSET))(this);
	}

	::System::Void DrawGrid(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::System::Single AD4685B9D31C01D3, ::System::Int32 FE6160C56CD6FF71)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UIRADARCHART_DRAWGRID_OFFSET))(this, BF7991EF274D9E07, AD4685B9D31C01D3, FE6160C56CD6FF71);
	}

	::DG::Tweening::Tweener* PlayScaleIn(::System::Single AFD5C6E23FE127FA, ::DG::Tweening::Ease F70215200B51D233)
	{
		return ((::DG::Tweening::Tweener*(*)(::PVOID, ::System::Single, ::DG::Tweening::Ease))((::PBYTE)hIl2Cpp + UIRADARCHART_PLAYSCALEIN_OFFSET))(this, AFD5C6E23FE127FA, F70215200B51D233);
	}

	::System::Void DrawAxes(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::System::Single AD4685B9D31C01D3, ::System::Int32 FE6160C56CD6FF71)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UIRADARCHART_DRAWAXES_OFFSET))(this, BF7991EF274D9E07, AD4685B9D31C01D3, FE6160C56CD6FF71);
	}

	::System::Void _PlayScaleIn_b__36_1(::System::Single EFF1A49B2A0B062F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIRADARCHART__PLAYSCALEIN_B__36_1_OFFSET))(this, EFF1A49B2A0B062F);
	}

	::System::Void StopAnimation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART_STOPANIMATION_OFFSET))(this);
	}

	static ::System::Void AddLine(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::UnityEngine::Vector2 BE821AEA28752116, ::UnityEngine::Vector2 E45CE7A56D9DD493, ::System::Single A3E33A54D93E6797, ::UnityEngine::Color32 E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + UIRADARCHART_ADDLINE_OFFSET))(BF7991EF274D9E07, BE821AEA28752116, E45CE7A56D9DD493, A3E33A54D93E6797, E82EDB15B6C516A7);
	}

	::System::Single GetValue(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UIRADARCHART_GETVALUE_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART_ONDISABLE_OFFSET))(this);
	}

	::System::Single _PlayScaleIn_b__36_0()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART__PLAYSCALEIN_B__36_0_OFFSET))(this);
	}

	::System::Void OnDidApplyAnimationProperties()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
	}

	::UnityEngine::Vector2 GetAxisDir(::System::Int32 A49D34EC4D431153)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UIRADARCHART_GETAXISDIR_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void SetValues(::Il2CppArray<::System::Single>* A9379432D16BBB8D)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UIRADARCHART_SETVALUES_OFFSET))(this, A9379432D16BBB8D);
	}

	::Il2CppArray<::UnityEngine::Vector2>* GetPtsBuffer(::System::Int32 FE6160C56CD6FF71)
	{
		return ((::Il2CppArray<::UnityEngine::Vector2>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UIRADARCHART_GETPTSBUFFER_OFFSET))(this, FE6160C56CD6FF71);
	}

	::System::Void set_Sides(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UIRADARCHART_SET_SIDES_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void __iFixBaseProxy_OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART___IFIXBASEPROXY_ONDISABLE_OFFSET))(this);
	}

	::System::Void DrawCircle(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::System::Single))((::PBYTE)hIl2Cpp + UIRADARCHART_DRAWCIRCLE_OFFSET))(this, BF7991EF274D9E07, AD4685B9D31C01D3);
	}

	::System::Void __iFixBaseProxy_OnPopulateMesh(::UnityEngine::UI::VertexHelper* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UIRADARCHART___IFIXBASEPROXY_ONPOPULATEMESH_OFFSET))(this, BB578268137759BE);
	}

	::System::Void DrawFill(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::System::Single AD4685B9D31C01D3, ::System::Int32 FE6160C56CD6FF71)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UIRADARCHART_DRAWFILL_OFFSET))(this, BF7991EF274D9E07, AD4685B9D31C01D3, FE6160C56CD6FF71);
	}

	::System::Single get_Radius()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART_GET_RADIUS_OFFSET))(this);
	}

	::System::Single GetRawValue(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UIRADARCHART_GETRAWVALUE_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void __iFixBaseProxy_OnDidApplyAnimationProperties()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIRADARCHART___IFIXBASEPROXY_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
	}

	::System::Void SetValue(::System::Int32 A49D34EC4D431153, ::System::Single EA22924C70403BEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UIRADARCHART_SETVALUE_OFFSET))(this, A49D34EC4D431153, EA22924C70403BEB);
	}
};
