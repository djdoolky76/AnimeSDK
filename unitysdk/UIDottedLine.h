#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UIDottedLine_PathType.h"
#include "unitysdk/UnityEngine/UI/MaskableGraphic.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::UI { class VertexHelper; }

#define UIDOTTEDLINE_ADDDOTQUAD_OFFSET UNITYSDK_OFFSET(0x9889330)
#define UIDOTTEDLINE_CATMULLROMINTERP_OFFSET UNITYSDK_OFFSET(0x9887BE0)
#define UIDOTTEDLINE_DESTROYMATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0x98881E0)
#define UIDOTTEDLINE_ENSUREMATERIAL_OFFSET UNITYSDK_OFFSET(0x9887270)
#define UIDOTTEDLINE_GETPATHPOINTS_OFFSET UNITYSDK_OFFSET(0x9888390)
#define UIDOTTEDLINE_GET_ARCANGLE_OFFSET UNITYSDK_OFFSET(0x9888830)
#define UIDOTTEDLINE_GET_ARCSTARTANGLE_OFFSET UNITYSDK_OFFSET(0x9889B40)
#define UIDOTTEDLINE_GET_DOTCOLOR_OFFSET UNITYSDK_OFFSET(0x9889CC0)
#define UIDOTTEDLINE_GET_DOTRADIUS_OFFSET UNITYSDK_OFFSET(0x9889820)
#define UIDOTTEDLINE_GET_PATH_OFFSET UNITYSDK_OFFSET(0x9887E70)
#define UIDOTTEDLINE_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x9888840)
#define UIDOTTEDLINE_GET_SPACING_OFFSET UNITYSDK_OFFSET(0x9889C10)
#define UIDOTTEDLINE_GET_WAYPOINTS_OFFSET UNITYSDK_OFFSET(0x9889CB0)
#define UIDOTTEDLINE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9889830)
#define UIDOTTEDLINE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x98874F0)
#define UIDOTTEDLINE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9887E80)
#define UIDOTTEDLINE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x9888880)
#define UIDOTTEDLINE_SAMPLEARC_OFFSET UNITYSDK_OFFSET(0x98898E0)
#define UIDOTTEDLINE_SAMPLECATMULLROM_OFFSET UNITYSDK_OFFSET(0x98875C0)
#define UIDOTTEDLINE_SAMPLELINE_OFFSET UNITYSDK_OFFSET(0x9887FE0)
#define UIDOTTEDLINE_SAMPLEPATH_OFFSET UNITYSDK_OFFSET(0x98884C0)
#define UIDOTTEDLINE_SET_ARCANGLE_OFFSET UNITYSDK_OFFSET(0x9887F90)
#define UIDOTTEDLINE_SET_ARCSTARTANGLE_OFFSET UNITYSDK_OFFSET(0x9889B50)
#define UIDOTTEDLINE_SET_DOTCOLOR_OFFSET UNITYSDK_OFFSET(0x9889C20)
#define UIDOTTEDLINE_SET_DOTRADIUS_OFFSET UNITYSDK_OFFSET(0x9889B70)
#define UIDOTTEDLINE_SET_PATH_OFFSET UNITYSDK_OFFSET(0x9889BA0)
#define UIDOTTEDLINE_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x9888850)
#define UIDOTTEDLINE_SET_SPACING_OFFSET UNITYSDK_OFFSET(0x9888360)
#define UIDOTTEDLINE_UPDATEMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x9887020)
#define UIDOTTEDLINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x9889C60)
#define UIDOTTEDLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x9888600)
#define UIDOTTEDLINE___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9888350)
#define UIDOTTEDLINE___IFIXBASEPROXY_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x98881C0)
#define UIDOTTEDLINE___IFIXBASEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9889BC0)
#define UIDOTTEDLINE___IFIXBASEPROXY_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x9889C50)

inline static constexpr unsigned int UIDottedLine_TypeDefinitionIndex = 21938;

class UIDottedLine : public ::UnityEngine::UI::MaskableGraphic
{
public:
	static ::System::Int32* StaticGet_PropSoftness()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDottedLine_TypeDefinitionIndex)->GetStaticField(0x6624, 1);
	}
	static ::System::Int32* StaticGet_PropOutlineColor()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDottedLine_TypeDefinitionIndex)->GetStaticField(0x6628, 1);
	}
	static ::System::Int32* StaticGet_PropOutlineWidth()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDottedLine_TypeDefinitionIndex)->GetStaticField(0x662C, 1);
	}
	::UIDottedLine_PathType _pathType; // 0xE0
	::UnityEngine::Vector2 _startPoint; // 0xE4
	::UnityEngine::Vector2 _endPoint; // 0xEC
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* _waypoints; // 0xF8
	::System::Single _tension; // 0x100
	::System::Single _radius; // 0x104
	::System::Single _arcStartAngle; // 0x108
	::System::Single _arcAngle; // 0x10C
	::System::Single _dotRadius; // 0x110
	::System::Single _spacing; // 0x114
	::System::Single _softness; // 0x118
	::System::Boolean _showOutline; // 0x11C
	::System::Byte _padding1[0x3];
	::UnityEngine::Color _outlineColor; // 0x120
	::System::Single _outlineWidth; // 0x130
	::System::Boolean _enableFade; // 0x134
	::System::Boolean _enableFadeStart; // 0x135
	::System::Byte _padding2[0x2];
	::System::Single _fadeStartLength; // 0x138
	::System::Boolean _enableFadeEnd; // 0x13C
	::System::Byte _padding3[0x3];
	::System::Single _fadeEndLength; // 0x140
	::System::Int32 _segmentCount; // 0x144
	::UnityEngine::Shader* _dottedLineShader; // 0x148
	::UnityEngine::Material* _materialInstance; // 0x150

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UIDOTTEDLINE__CCTOR_OFFSET))();
	}

	::System::Void UpdateMaterialProperties()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_UPDATEMATERIALPROPERTIES_OFFSET))(this);
	}

	::System::Void OnDidApplyAnimationProperties()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
	}

	::System::Void SampleCatmullRom(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A73673CEA1F7D31D, ::System::Int32 B6CD088BF9F3FC51)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SAMPLECATMULLROM_OFFSET))(this, A73673CEA1F7D31D, B6CD088BF9F3FC51);
	}

	::UIDottedLine_PathType get_Path()
	{
		return ((::UIDottedLine_PathType(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_GET_PATH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_ONENABLE_OFFSET))(this);
	}

	::System::Void set_ArcAngle(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SET_ARCANGLE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void SampleLine(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A73673CEA1F7D31D, ::System::Int32 AFF5DF58252C488D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SAMPLELINE_OFFSET))(this, A73673CEA1F7D31D, AFF5DF58252C488D);
	}

	::System::Void __iFixBaseProxy_OnDidApplyAnimationProperties()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE___IFIXBASEPROXY_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
	}

	::System::Void DestroyMaterialInstance()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_DESTROYMATERIALINSTANCE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
	}

	::System::Void set_Spacing(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SET_SPACING_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* GetPathPoints(::System::Int32 AFF5DF58252C488D)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_GETPATHPOINTS_OFFSET))(this, AFF5DF58252C488D);
	}

	::System::Single get_ArcAngle()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_GET_ARCANGLE_OFFSET))(this);
	}

	::System::Single get_Radius()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_GET_RADIUS_OFFSET))(this);
	}

	::System::Void set_Radius(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_ONPOPULATEMESH_OFFSET))(this, BF7991EF274D9E07);
	}

	::System::Single get_DotRadius()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_GET_DOTRADIUS_OFFSET))(this);
	}

	static ::UnityEngine::Vector2 CatmullRomInterp(::UnityEngine::Vector2 E9FAFB340516CF72, ::UnityEngine::Vector2 F21A17B177942AF7, ::UnityEngine::Vector2 E61E9154D7DC1815, ::UnityEngine::Vector2 F0E177F4603B454D, ::System::Single E3528DD04464D710, ::System::Single FE39CC24BEC8DB0E)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_CATMULLROMINTERP_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D, E3528DD04464D710, FE39CC24BEC8DB0E);
	}

	::System::Void EnsureMaterial()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_ENSUREMATERIAL_OFFSET))(this);
	}

	static ::System::Void AddDotQuad(::UnityEngine::UI::VertexHelper* BF7991EF274D9E07, ::UnityEngine::Vector2 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color32 E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::UnityEngine::UI::VertexHelper*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_ADDDOTQUAD_OFFSET))(BF7991EF274D9E07, FDA3051A4860F5DD, AD4685B9D31C01D3, E82EDB15B6C516A7);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_ONDESTROY_OFFSET))(this);
	}

	::System::Void SamplePath(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A73673CEA1F7D31D, ::System::Int32 AFF5DF58252C488D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SAMPLEPATH_OFFSET))(this, A73673CEA1F7D31D, AFF5DF58252C488D);
	}

	::System::Single get_ArcStartAngle()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_GET_ARCSTARTANGLE_OFFSET))(this);
	}

	::System::Void set_ArcStartAngle(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SET_ARCSTARTANGLE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_DotRadius(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SET_DOTRADIUS_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void SampleArc(::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A73673CEA1F7D31D, ::System::Int32 AFF5DF58252C488D, ::System::Single B48E8A20582F85AD, ::System::Single F8DA866D1E94BFE1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SAMPLEARC_OFFSET))(this, A73673CEA1F7D31D, AFF5DF58252C488D, B48E8A20582F85AD, F8DA866D1E94BFE1);
	}

	::System::Void set_Path(::UIDottedLine_PathType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UIDottedLine_PathType))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SET_PATH_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void __iFixBaseProxy_OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE___IFIXBASEPROXY_ONENABLE_OFFSET))(this);
	}

	::System::Single get_Spacing()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_GET_SPACING_OFFSET))(this);
	}

	::System::Void set_DotColor(::UnityEngine::Color E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_SET_DOTCOLOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void __iFixBaseProxy_OnPopulateMesh(::UnityEngine::UI::VertexHelper* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UIDOTTEDLINE___IFIXBASEPROXY_ONPOPULATEMESH_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* get_Waypoints()
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_GET_WAYPOINTS_OFFSET))(this);
	}

	::UnityEngine::Color get_DotColor()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UIDOTTEDLINE_GET_DOTCOLOR_OFFSET))(this);
	}
};
