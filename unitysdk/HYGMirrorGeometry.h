#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/double2.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }

#define HYGMIRRORGEOMETRY_ALHAZENSOLVERINNERMIRROR_OFFSET UNITYSDK_OFFSET(0xBE21580)
#define HYGMIRRORGEOMETRY_ALHAZENSOLVEROUTERMIRROR_OFFSET UNITYSDK_OFFSET(0xBE21C20)
#define HYGMIRRORGEOMETRY_ALHAZENSOLVER_1_OFFSET UNITYSDK_OFFSET(0xBE21E80)
#define HYGMIRRORGEOMETRY_ALHAZENSOLVER_OFFSET UNITYSDK_OFFSET(0xBE21840)
#define HYGMIRRORGEOMETRY_F_OFFSET UNITYSDK_OFFSET(0xBE213F0)
#define HYGMIRRORGEOMETRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBE21E70)

inline static constexpr unsigned int HYGMirrorGeometry_TypeDefinitionIndex = 10855;

class HYGMirrorGeometry : public ::System::Object
{
public:
	::UnityEngine::MeshRenderer* renderer; // 0x10
	::UnityEngine::Mesh* mesh; // 0x18
	::System::Boolean invertedSurface; // 0x20

	::System::Void _ctor(::UnityEngine::Mesh* B101A47D3844B0FA, ::UnityEngine::MeshRenderer* ED9D4ABD6DA0CABE, ::System::Boolean EC3B1F57A97D7CAB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::MeshRenderer*, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGMIRRORGEOMETRY__CTOR_OFFSET))(this, B101A47D3844B0FA, ED9D4ABD6DA0CABE, EC3B1F57A97D7CAB);
	}

	::System::Double F(::System::Double B1F5523E009FF59F, ::System::Double BCE7752E87C5E90B, ::System::Double B5366EFB700BF8A5, ::System::Double E5606F9D88468A79)
	{
		return ((::System::Double(*)(::PVOID, ::System::Double, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + HYGMIRRORGEOMETRY_F_OFFSET))(this, B1F5523E009FF59F, BCE7752E87C5E90B, B5366EFB700BF8A5, E5606F9D88468A79);
	}

	::Unity::Mathematics::double2 AlhazenSolverInnerMirror(::Unity::Mathematics::double2 F0CA800FEF183053, ::Unity::Mathematics::double2 B85943F189C5AAA7, ::System::Int32 A2410387BA397F70, ::System::Double E77ADE9303EA38A5)
	{
		return ((::Unity::Mathematics::double2(*)(::PVOID, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + HYGMIRRORGEOMETRY_ALHAZENSOLVERINNERMIRROR_OFFSET))(this, F0CA800FEF183053, B85943F189C5AAA7, A2410387BA397F70, E77ADE9303EA38A5);
	}

	::Unity::Mathematics::double2 AlhazenSolver(::System::Double BCE7752E87C5E90B, ::System::Double B5366EFB700BF8A5, ::System::Double E5606F9D88468A79, ::System::Double B0CBE449937E089F, ::System::Double A07572F9E6378918, ::System::Int32 A2410387BA397F70, ::System::Double E77ADE9303EA38A5)
	{
		return ((::Unity::Mathematics::double2(*)(::PVOID, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Double, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + HYGMIRRORGEOMETRY_ALHAZENSOLVER_OFFSET))(this, BCE7752E87C5E90B, B5366EFB700BF8A5, E5606F9D88468A79, B0CBE449937E089F, A07572F9E6378918, A2410387BA397F70, E77ADE9303EA38A5);
	}

	::Unity::Mathematics::double2 AlhazenSolverOuterMirror(::Unity::Mathematics::double2 F0CA800FEF183053, ::Unity::Mathematics::double2 B85943F189C5AAA7, ::System::Int32 A2410387BA397F70, ::System::Double E77ADE9303EA38A5)
	{
		return ((::Unity::Mathematics::double2(*)(::PVOID, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + HYGMIRRORGEOMETRY_ALHAZENSOLVEROUTERMIRROR_OFFSET))(this, F0CA800FEF183053, B85943F189C5AAA7, A2410387BA397F70, E77ADE9303EA38A5);
	}

	::Unity::Mathematics::double2 AlhazenSolver_1(::Unity::Mathematics::double2 F0CA800FEF183053, ::Unity::Mathematics::double2 B85943F189C5AAA7, ::System::Int32 A2410387BA397F70, ::System::Double E77ADE9303EA38A5)
	{
		return ((::Unity::Mathematics::double2(*)(::PVOID, ::Unity::Mathematics::double2, ::Unity::Mathematics::double2, ::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + HYGMIRRORGEOMETRY_ALHAZENSOLVER_1_OFFSET))(this, F0CA800FEF183053, B85943F189C5AAA7, A2410387BA397F70, E77ADE9303EA38A5);
	}
};
