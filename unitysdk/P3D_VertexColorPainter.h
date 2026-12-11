#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/P3D_VertexColorPaintMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class P3D_Result;
class P3D_Vertex;
class P3D_VertexColorBrush;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define P3D_VERTEXCOLORPAINTER_ADDCOLOR_1_OFFSET UNITYSDK_OFFSET(0xAC59230)
#define P3D_VERTEXCOLORPAINTER_ADDCOLOR_OFFSET UNITYSDK_OFFSET(0xAC564B0)
#define P3D_VERTEXCOLORPAINTER_GETCOLORS_1_OFFSET UNITYSDK_OFFSET(0xAC56B70)
#define P3D_VERTEXCOLORPAINTER_GETCOLORS_OFFSET UNITYSDK_OFFSET(0xAC57110)
#define P3D_VERTEXCOLORPAINTER_GETINFLUENCEDVERTEXDISTANCES_OFFSET UNITYSDK_OFFSET(0xAC55E40)
#define P3D_VERTEXCOLORPAINTER_GETINFLUENCEDVERTICES_OFFSET UNITYSDK_OFFSET(0xAC597A0)
#define P3D_VERTEXCOLORPAINTER_GET_ISSUBTRACTCOLOR_OFFSET UNITYSDK_OFFSET(0xAC58810)
#define P3D_VERTEXCOLORPAINTER_ISCHANNELOPERATION_OFFSET UNITYSDK_OFFSET(0xAC58840)
#define P3D_VERTEXCOLORPAINTER_NEEDRESETMESH_OFFSET UNITYSDK_OFFSET(0xAC58330)
#define P3D_VERTEXCOLORPAINTER_PAINT_1_OFFSET UNITYSDK_OFFSET(0xAC59A30)
#define P3D_VERTEXCOLORPAINTER_PAINT_OFFSET UNITYSDK_OFFSET(0xAC58B00)
#define P3D_VERTEXCOLORPAINTER_REPLACECOLOR_1_OFFSET UNITYSDK_OFFSET(0xAC58F90)
#define P3D_VERTEXCOLORPAINTER_REPLACECOLOR_OFFSET UNITYSDK_OFFSET(0xAC575D0)
#define P3D_VERTEXCOLORPAINTER_RESETCOLOR_OFFSET UNITYSDK_OFFSET(0xAC58940)
#define P3D_VERTEXCOLORPAINTER_SAFEADD_OFFSET UNITYSDK_OFFSET(0xAC56080)
#define P3D_VERTEXCOLORPAINTER_SETMESHVERTEXCOLORENABLED_OFFSET UNITYSDK_OFFSET(0xAC57DB0)
#define P3D_VERTEXCOLORPAINTER_SETMESH_OFFSET UNITYSDK_OFFSET(0xAC57F10)
#define P3D_VERTEXCOLORPAINTER_SMOOTHCOLOR_1_OFFSET UNITYSDK_OFFSET(0xAC57860)
#define P3D_VERTEXCOLORPAINTER_SMOOTHCOLOR_OFFSET UNITYSDK_OFFSET(0xAC56750)
#define P3D_VERTEXCOLORPAINTER_SUBTRACTCOLOR_1_OFFSET UNITYSDK_OFFSET(0xAC594C0)
#define P3D_VERTEXCOLORPAINTER_SUBTRACTCOLOR_OFFSET UNITYSDK_OFFSET(0xAC58540)
#define P3D_VERTEXCOLORPAINTER_UPDATEMESHFROMCOLORS_OFFSET UNITYSDK_OFFSET(0xAC56340)
#define P3D_VERTEXCOLORPAINTER__CTOR_OFFSET UNITYSDK_OFFSET(0xAC59D70)

inline static constexpr unsigned int P3D_VertexColorPainter_TypeDefinitionIndex = 4669;

class P3D_VertexColorPainter : public ::UnityEngine::ScriptableObject
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Color>* colors; // 0x18
	::UnityEngine::Mesh* mesh; // 0x20
	::System::Boolean isTemporaryDisabled; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* GetInfluencedVertexDistances(::System::Collections::Generic::List_1<::P3D_Result*>* E85F03E480533AF4)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*(*)(::PVOID, ::System::Collections::Generic::List_1<::P3D_Result*>*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_GETINFLUENCEDVERTEXDISTANCES_OFFSET))(this, E85F03E480533AF4);
	}

	::System::Void UpdateMeshFromColors()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_UPDATEMESHFROMCOLORS_OFFSET))(this);
	}

	static ::System::Void SafeAdd(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* BFC417C0173F5AE6, ::System::Int32 A4976DFCF4542F84, ::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_SAFEADD_OFFSET))(BFC417C0173F5AE6, A4976DFCF4542F84, E195662459BB85EA);
	}

	::System::Void AddColor(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* B86AE67F09EE6BFE)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_ADDCOLOR_OFFSET))(this, E255DBD8E524894C, B86AE67F09EE6BFE);
	}

	::System::Void SmoothColor(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::ICollection_1<::System::Int32>* F283C7E903021598, ::System::Int32 E9AF42A331F4B8B1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::ICollection_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_SMOOTHCOLOR_OFFSET))(this, E255DBD8E524894C, F283C7E903021598, E9AF42A331F4B8B1);
	}

	::System::Collections::Generic::ICollection_1<::UnityEngine::Color>* GetColors(::System::Collections::Generic::ICollection_1<::System::Int32>* F283C7E903021598)
	{
		return ((::System::Collections::Generic::ICollection_1<::UnityEngine::Color>*(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::Int32>*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_GETCOLORS_OFFSET))(this, F283C7E903021598);
	}

	::System::Void ReplaceColor(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* B86AE67F09EE6BFE, ::System::Int32 E9AF42A331F4B8B1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_REPLACECOLOR_OFFSET))(this, E255DBD8E524894C, B86AE67F09EE6BFE, E9AF42A331F4B8B1);
	}

	::System::Void SmoothColor_1(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::ICollection_1<::System::Int32>* F283C7E903021598)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::ICollection_1<::System::Int32>*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_SMOOTHCOLOR_1_OFFSET))(this, E255DBD8E524894C, F283C7E903021598);
	}

	::System::Collections::Generic::ICollection_1<::System::Single>* GetColors_1(::System::Collections::Generic::ICollection_1<::System::Int32>* F283C7E903021598, ::System::Int32 E9AF42A331F4B8B1)
	{
		return ((::System::Collections::Generic::ICollection_1<::System::Single>*(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_GETCOLORS_1_OFFSET))(this, F283C7E903021598, E9AF42A331F4B8B1);
	}

	::System::Void SetMeshVertexColorEnabled(::System::Boolean B7E1278EFD1FD08D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_SETMESHVERTEXCOLORENABLED_OFFSET))(this, B7E1278EFD1FD08D);
	}

	::System::Void SetMesh(::UnityEngine::Mesh* FDB909E0C05F453C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_SETMESH_OFFSET))(this, FDB909E0C05F453C);
	}

	::System::Void SubtractColor(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* B86AE67F09EE6BFE, ::System::Int32 E9AF42A331F4B8B1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_SUBTRACTCOLOR_OFFSET))(this, E255DBD8E524894C, B86AE67F09EE6BFE, E9AF42A331F4B8B1);
	}

	static ::System::Boolean get_isSubtractColor()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_GET_ISSUBTRACTCOLOR_OFFSET))();
	}

	::System::Boolean IsChannelOperation(::P3D_VertexColorPaintMode AD0883B4E44D676B, ::System::Int32& E9AF42A331F4B8B1)
	{
		return ((::System::Boolean(*)(::PVOID, ::P3D_VertexColorPaintMode, ::System::Int32&))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_ISCHANNELOPERATION_OFFSET))(this, AD0883B4E44D676B, E9AF42A331F4B8B1);
	}

	::System::Void ResetColor(::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_RESETCOLOR_OFFSET))(this, E82EDB15B6C516A7);
	}

	::System::Void Paint(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::List_1<::P3D_Result*>* E85F03E480533AF4, ::P3D_VertexColorPaintMode AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::List_1<::P3D_Result*>*, ::P3D_VertexColorPaintMode))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_PAINT_OFFSET))(this, E255DBD8E524894C, E85F03E480533AF4, AD0883B4E44D676B);
	}

	::System::Void Paint_1(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::HashSet_1<::P3D_Vertex*>* F283C7E903021598, ::P3D_VertexColorPaintMode AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::HashSet_1<::P3D_Vertex*>*, ::P3D_VertexColorPaintMode))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_PAINT_1_OFFSET))(this, E255DBD8E524894C, F283C7E903021598, AD0883B4E44D676B);
	}

	::System::Void SubtractColor_1(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* B86AE67F09EE6BFE)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_SUBTRACTCOLOR_1_OFFSET))(this, E255DBD8E524894C, B86AE67F09EE6BFE);
	}

	::System::Void ReplaceColor_1(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* B86AE67F09EE6BFE)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_REPLACECOLOR_1_OFFSET))(this, E255DBD8E524894C, B86AE67F09EE6BFE);
	}

	::System::Boolean NeedResetMesh(::UnityEngine::Mesh* FDB909E0C05F453C)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_NEEDRESETMESH_OFFSET))(this, FDB909E0C05F453C);
	}

	::System::Void AddColor_1(::P3D_VertexColorBrush* E255DBD8E524894C, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* B86AE67F09EE6BFE, ::System::Int32 E9AF42A331F4B8B1)
	{
		return ((::System::Void(*)(::PVOID, ::P3D_VertexColorBrush*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_ADDCOLOR_1_OFFSET))(this, E255DBD8E524894C, B86AE67F09EE6BFE, E9AF42A331F4B8B1);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* GetInfluencedVertices(::System::Collections::Generic::List_1<::P3D_Result*>* E85F03E480533AF4)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::P3D_Result*>*))((::PBYTE)hIl2Cpp + P3D_VERTEXCOLORPAINTER_GETINFLUENCEDVERTICES_OFFSET))(this, E85F03E480533AF4);
	}
};
