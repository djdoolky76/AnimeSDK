#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Component.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/UIVertex.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET UNITYSDK_OFFSET(0x1533D160)
#define UNITYENGINE_CANVASRENDERER_CLEAR_OFFSET UNITYSDK_OFFSET(0x1533CE60)
#define UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAMINTERNAL_OFFSET UNITYSDK_OFFSET(0x1533CF40)
#define UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET UNITYSDK_OFFSET(0x1533D090)
#define UNITYENGINE_CANVASRENDERER_DISABLERECTCLIPPING_OFFSET UNITYSDK_OFFSET(0x1533CF80)
#define UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_INJECTED_OFFSET UNITYSDK_OFFSET(0x1533D010)
#define UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_OFFSET UNITYSDK_OFFSET(0x1533D080)
#define UNITYENGINE_CANVASRENDERER_GETALPHA_OFFSET UNITYSDK_OFFSET(0x1533D050)
#define UNITYENGINE_CANVASRENDERER_GETCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1533D020)
#define UNITYENGINE_CANVASRENDERER_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x1533CEF0)
#define UNITYENGINE_CANVASRENDERER_GETINHERITEDALPHA_OFFSET UNITYSDK_OFFSET(0x1533CE50)
#define UNITYENGINE_CANVASRENDERER_GETMATERIAL_1_OFFSET UNITYSDK_OFFSET(0x1533D0B0)
#define UNITYENGINE_CANVASRENDERER_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1533D0A0)
#define UNITYENGINE_CANVASRENDERER_GET_ABSOLUTEDEPTH_OFFSET UNITYSDK_OFFSET(0x1533CF70)
#define UNITYENGINE_CANVASRENDERER_GET_CULLTRANSPARENTMESH_OFFSET UNITYSDK_OFFSET(0x1533D190)
#define UNITYENGINE_CANVASRENDERER_GET_CULL_OFFSET UNITYSDK_OFFSET(0x1533CE70)
#define UNITYENGINE_CANVASRENDERER_GET_HASMOVED_OFFSET UNITYSDK_OFFSET(0x1533D180)
#define UNITYENGINE_CANVASRENDERER_GET_MATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x1533CE80)
#define UNITYENGINE_CANVASRENDERER_SETALPHATEXTURE_OFFSET UNITYSDK_OFFSET(0x1533D030)
#define UNITYENGINE_CANVASRENDERER_SETALPHA_OFFSET UNITYSDK_OFFSET(0x1533CE90)
#define UNITYENGINE_CANVASRENDERER_SETCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x1533D0C0)
#define UNITYENGINE_CANVASRENDERER_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x1533CF20)
#define UNITYENGINE_CANVASRENDERER_SETMATERIAL_1_OFFSET UNITYSDK_OFFSET(0x1533D100)
#define UNITYENGINE_CANVASRENDERER_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x1533CF50)
#define UNITYENGINE_CANVASRENDERER_SETMESH_OFFSET UNITYSDK_OFFSET(0x1533CF60)
#define UNITYENGINE_CANVASRENDERER_SETPOPMATERIAL_OFFSET UNITYSDK_OFFSET(0x1533CF90)
#define UNITYENGINE_CANVASRENDERER_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x1533D0D0)
#define UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_INJECTED_OFFSET UNITYSDK_OFFSET(0x1533D150)
#define UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_OFFSET UNITYSDK_OFFSET(0x1533D170)
#define UNITYENGINE_CANVASRENDERER_SET_CULLTRANSPARENTMESH_OFFSET UNITYSDK_OFFSET(0x1533D1A0)
#define UNITYENGINE_CANVASRENDERER_SET_CULL_OFFSET UNITYSDK_OFFSET(0x1533D0F0)
#define UNITYENGINE_CANVASRENDERER_SET_HASPOPINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x1533D0E0)
#define UNITYENGINE_CANVASRENDERER_SET_MATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x1533D040)
#define UNITYENGINE_CANVASRENDERER_SET_POPMATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x1533CE40)
#define UNITYENGINE_CANVASRENDERER_SPLITINDICESSTREAMSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1533CF30)
#define UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1533D000)
#define UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET UNITYSDK_OFFSET(0x1533CFA0)

namespace UnityEngine
{
	inline static constexpr unsigned int CanvasRenderer_TypeDefinitionIndex = 61198;

	class CanvasRenderer : public ::UnityEngine::Component
	{
	public:
		::System::Boolean _isMask_k__BackingField; // 0x18

		::System::Void set_popMaterialCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SET_POPMATERIALCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetInheritedAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GETINHERITEDALPHA_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_CLEAR_OFFSET))(this);
		}

		::System::Boolean get_cull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GET_CULL_OFFSET))(this);
		}

		::System::Int32 get_materialCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GET_MATERIALCOUNT_OFFSET))(this);
		}

		::System::Void SetAlpha(::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SETALPHA_OFFSET))(this, B1F5523E009FF59F);
		}

		static ::System::Void SplitIndicesStreamsInternal(::System::Object* F3CA59C82ECDBCF1, ::System::Object* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SPLITINDICESSTREAMSINTERNAL_OFFSET))(F3CA59C82ECDBCF1, A43396FD6302A16B);
		}

		static ::System::Void CreateUIVertexStreamInternal(::System::Object* F3CA59C82ECDBCF1, ::System::Object* F56CDCDA08F97A83, ::System::Object* F9854C9EC14173F7, ::System::Object* EE8BCAB6055251B4, ::System::Object* FA25A04B3BD56595, ::System::Object* FE3223318FF91575, ::System::Object* E52A50EB5494B66B, ::System::Object* A3DDEEC5E6400B34, ::System::Object* F1875081A71D80D5, ::System::Object* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAMINTERNAL_OFFSET))(F3CA59C82ECDBCF1, F56CDCDA08F97A83, F9854C9EC14173F7, EE8BCAB6055251B4, FA25A04B3BD56595, FE3223318FF91575, E52A50EB5494B66B, A3DDEEC5E6400B34, F1875081A71D80D5, A43396FD6302A16B);
		}

		::System::Void SetMaterial(::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SETMATERIAL_OFFSET))(this, B81365029BF3C26C, A49D34EC4D431153);
		}

		::System::Void SetMesh(::UnityEngine::Mesh* F4EB4AC59F63464E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SETMESH_OFFSET))(this, F4EB4AC59F63464E);
		}

		::System::Int32 get_absoluteDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GET_ABSOLUTEDEPTH_OFFSET))(this);
		}

		::System::Void DisableRectClipping()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_DISABLERECTCLIPPING_OFFSET))(this);
		}

		::System::Void SetPopMaterial(::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SETPOPMATERIAL_OFFSET))(this, B81365029BF3C26C, A49D34EC4D431153);
		}

		static ::System::Void SplitUIVertexStreams(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* F3CA59C82ECDBCF1, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F56CDCDA08F97A83, ::System::Collections::Generic::List_1<::UnityEngine::Color32>* F9854C9EC14173F7, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* EE8BCAB6055251B4, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* FA25A04B3BD56595, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* FE3223318FF91575, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* E52A50EB5494B66B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A3DDEEC5E6400B34, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* F1875081A71D80D5, ::System::Collections::Generic::List_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Color32>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMS_OFFSET))(F3CA59C82ECDBCF1, F56CDCDA08F97A83, F9854C9EC14173F7, EE8BCAB6055251B4, FA25A04B3BD56595, FE3223318FF91575, E52A50EB5494B66B, A3DDEEC5E6400B34, F1875081A71D80D5, A43396FD6302A16B);
		}

		::System::Void EnableRectClipping_Injected(::UnityEngine::Rect& E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_INJECTED_OFFSET))(this, E06BE1C1951878ED);
		}

		::UnityEngine::Color GetColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GETCOLOR_OFFSET))(this);
		}

		::System::Void SetAlphaTexture(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SETALPHATEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void set_materialCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SET_MATERIALCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void SplitUIVertexStreamsInternal(::System::Object* F3CA59C82ECDBCF1, ::System::Object* F56CDCDA08F97A83, ::System::Object* F9854C9EC14173F7, ::System::Object* EE8BCAB6055251B4, ::System::Object* FA25A04B3BD56595, ::System::Object* FE3223318FF91575, ::System::Object* E52A50EB5494B66B, ::System::Object* A3DDEEC5E6400B34, ::System::Object* F1875081A71D80D5)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SPLITUIVERTEXSTREAMSINTERNAL_OFFSET))(F3CA59C82ECDBCF1, F56CDCDA08F97A83, F9854C9EC14173F7, EE8BCAB6055251B4, FA25A04B3BD56595, FE3223318FF91575, E52A50EB5494B66B, A3DDEEC5E6400B34, F1875081A71D80D5);
		}

		::System::Single GetAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GETALPHA_OFFSET))(this);
		}

		::System::Void EnableRectClipping(::UnityEngine::Rect E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_ENABLERECTCLIPPING_OFFSET))(this, E06BE1C1951878ED);
		}

		static ::System::Void CreateUIVertexStream(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* F3CA59C82ECDBCF1, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F56CDCDA08F97A83, ::System::Collections::Generic::List_1<::UnityEngine::Color32>* F9854C9EC14173F7, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* EE8BCAB6055251B4, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* FA25A04B3BD56595, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* FE3223318FF91575, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* E52A50EB5494B66B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A3DDEEC5E6400B34, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* F1875081A71D80D5, ::System::Collections::Generic::List_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Color32>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_CREATEUIVERTEXSTREAM_OFFSET))(F3CA59C82ECDBCF1, F56CDCDA08F97A83, F9854C9EC14173F7, EE8BCAB6055251B4, FA25A04B3BD56595, FE3223318FF91575, E52A50EB5494B66B, A3DDEEC5E6400B34, F1875081A71D80D5, A43396FD6302A16B);
		}

		::UnityEngine::Material* GetMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GETMATERIAL_OFFSET))(this);
		}

		::System::Void SetColor_Injected(::UnityEngine::Color& E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SETCOLOR_INJECTED_OFFSET))(this, E82EDB15B6C516A7);
		}

		::System::Void SetTexture(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SETTEXTURE_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void SetColor(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SETCOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		::System::Void set_hasPopInstruction(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SET_HASPOPINSTRUCTION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Material* GetMaterial_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GETMATERIAL_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_cull(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SET_CULL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetMaterial_1(::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SETMATERIAL_1_OFFSET))(this, B81365029BF3C26C, B8D498C47B287F78);
		}

		::System::Void set_clippingSoftness_Injected(::UnityEngine::Vector4& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_INJECTED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void AddUIVertexStream(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* F3CA59C82ECDBCF1, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F56CDCDA08F97A83, ::System::Collections::Generic::List_1<::UnityEngine::Color32>* F9854C9EC14173F7, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* EE8BCAB6055251B4, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* FA25A04B3BD56595, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* FE3223318FF91575, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* E52A50EB5494B66B, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A3DDEEC5E6400B34, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>* F1875081A71D80D5)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Color32>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector4>*))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_ADDUIVERTEXSTREAM_OFFSET))(F3CA59C82ECDBCF1, F56CDCDA08F97A83, F9854C9EC14173F7, EE8BCAB6055251B4, FA25A04B3BD56595, FE3223318FF91575, E52A50EB5494B66B, A3DDEEC5E6400B34, F1875081A71D80D5);
		}

		::System::Void GetColor_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GETCOLOR_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Void set_clippingSoftness(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SET_CLIPPINGSOFTNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_hasMoved()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GET_HASMOVED_OFFSET))(this);
		}

		::System::Boolean get_cullTransparentMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_GET_CULLTRANSPARENTMESH_OFFSET))(this);
		}

		::System::Void set_cullTransparentMesh(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_CANVASRENDERER_SET_CULLTRANSPARENTMESH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
