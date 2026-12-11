#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/P3D_CoordType.h"
#include "unitysdk/P3D_Format.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/P3D_Matrix.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Ray.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class P3D_Triangle;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define P3D_HELPER_ADDMATERIAL_OFFSET UNITYSDK_OFFSET(0x8DAF440)
#define P3D_HELPER_BARYCENTRICWEIGHT_OFFSET UNITYSDK_OFFSET(0x8DB3CB0)
#define P3D_HELPER_CALCULATEPIXELFROMCOORD_OFFSET UNITYSDK_OFFSET(0x8DB1AA0)
#define P3D_HELPER_CLEARTEXTURE_OFFSET UNITYSDK_OFFSET(0x8DB3A90)
#define P3D_HELPER_CLONEMATERIAL_OFFSET UNITYSDK_OFFSET(0x8DB10B0)
#define P3D_HELPER_CLOSESTBARYCENTRIC_1_OFFSET UNITYSDK_OFFSET(0x8DB2F70)
#define P3D_HELPER_CLOSESTBARYCENTRIC_2_OFFSET UNITYSDK_OFFSET(0x8DB0630)
#define P3D_HELPER_CLOSESTBARYCENTRIC_OFFSET UNITYSDK_OFFSET(0x8DAF830)
#define P3D_HELPER_CREATEMATRIX_OFFSET UNITYSDK_OFFSET(0x8DB2D00)
#define P3D_HELPER_CREATETEXTURE_OFFSET UNITYSDK_OFFSET(0x8DAF0A0)
#define P3D_HELPER_DAMPEN3_OFFSET UNITYSDK_OFFSET(0x8DB2020)
#define P3D_HELPER_DAMPENFACTOR_OFFSET UNITYSDK_OFFSET(0x8DB2370)
#define P3D_HELPER_DAMPEN_OFFSET UNITYSDK_OFFSET(0x8DB4010)
#define P3D_HELPER_DESTROYMESH_OFFSET UNITYSDK_OFFSET(0x8DB0B30)
#define P3D_HELPER_DISTANCE_OFFSET UNITYSDK_OFFSET(0x8DB2730)
#define P3D_HELPER_DIVIDE_OFFSET UNITYSDK_OFFSET(0x8DB1DE0)
#define P3D_HELPER_FRONTINTERSECT_OFFSET UNITYSDK_OFFSET(0x8DB0910)
#define P3D_HELPER_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x8DB1780)
#define P3D_HELPER_GETMESH_OFFSET UNITYSDK_OFFSET(0x8DB0CC0)
#define P3D_HELPER_GETTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x8DB2A40)
#define P3D_HELPER_GETUNIFORMSCALE_OFFSET UNITYSDK_OFFSET(0x8DAEFB0)
#define P3D_HELPER_GETUV_OFFSET UNITYSDK_OFFSET(0x8DB25C0)
#define P3D_HELPER_GET_CLEARMATERIAL_OFFSET UNITYSDK_OFFSET(0x8DB4240)
#define P3D_HELPER_INDEXINMASK_OFFSET UNITYSDK_OFFSET(0x8DB38D0)
#define P3D_HELPER_INTERSECTBARYCENTRIC_OFFSET UNITYSDK_OFFSET(0x8DB1350)
#define P3D_HELPER_INTERSECTSPHERE_OFFSET UNITYSDK_OFFSET(0x8DB2AF0)
#define P3D_HELPER_ISWRITABLEFORMAT_OFFSET UNITYSDK_OFFSET(0x8DAF660)
#define P3D_HELPER_POINTLEFTOFLINE_OFFSET UNITYSDK_OFFSET(0x8DAF710)
#define P3D_HELPER_POINTRIGHTOFLINE_OFFSET UNITYSDK_OFFSET(0x8DB1980)
#define P3D_HELPER_PROBABLYINTERSECT_1_OFFSET UNITYSDK_OFFSET(0x8DB2460)
#define P3D_HELPER_PROBABLYINTERSECT_OFFSET UNITYSDK_OFFSET(0x8DAF1F0)
#define P3D_HELPER_RECIPROCAL_OFFSET UNITYSDK_OFFSET(0x8DB0790)
#define P3D_HELPER_SPLITHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x8DB3970)
#define P3D_HELPER_SPLITVERTICAL_OFFSET UNITYSDK_OFFSET(0x8DB2920)
#define P3D_HELPER_ZERO_OFFSET UNITYSDK_OFFSET(0x8DB1F70)

inline static constexpr unsigned int P3D_Helper_TypeDefinitionIndex = 21286;

class P3D_Helper : public ::System::Object
{
public:
	static ::UnityEngine::Material** StaticGet_clearMaterial()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(P3D_Helper_TypeDefinitionIndex)->GetStaticField(0x7C70, 2);
	}
	// static const ::System::String* ComponentMenuPrefix; // 0x0

	static ::System::Single GetUniformScale(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::System::Single(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + P3D_HELPER_GETUNIFORMSCALE_OFFSET))(FC109E6EB61D841E);
	}

	static ::UnityEngine::Texture2D* CreateTexture(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::System::Boolean E9001E3F7B052857)
	{
		return ((::UnityEngine::Texture2D*(*)(::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + P3D_HELPER_CREATETEXTURE_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, E9001E3F7B052857);
	}

	static ::System::Boolean ProbablyIntersect(::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::UnityEngine::Ray A7F141E2602B4000, ::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds, ::UnityEngine::Ray, ::System::Single))((::PBYTE)hIl2Cpp + P3D_HELPER_PROBABLYINTERSECT_OFFSET))(A8ED4D0DFAAA0FDA, A7F141E2602B4000, AD4685B9D31C01D3);
	}

	static ::UnityEngine::Material* AddMaterial(::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::Shader* F6CD076F48C9FDE8, ::System::Int32 A316D83E6D69FE49)
	{
		return ((::UnityEngine::Material*(*)(::UnityEngine::Renderer*, ::UnityEngine::Shader*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_HELPER_ADDMATERIAL_OFFSET))(B139C40FA156547E, F6CD076F48C9FDE8, A316D83E6D69FE49);
	}

	static ::System::Boolean IsWritableFormat(::UnityEngine::TextureFormat FE25F91B8C8E97FF)
	{
		return ((::System::Boolean(*)(::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + P3D_HELPER_ISWRITABLEFORMAT_OFFSET))(FE25F91B8C8E97FF);
	}

	static ::System::Boolean PointLeftOfLine(::UnityEngine::Vector2 BF834F5665C88EA2, ::UnityEngine::Vector2 E127E220E7FA5ED0, ::UnityEngine::Vector2 A1602CC9D020D358)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + P3D_HELPER_POINTLEFTOFLINE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A1602CC9D020D358);
	}

	static ::System::Single ClosestBarycentric(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::P3D_Triangle* A143ECDD7451669E, ::UnityEngine::Vector3& E7A5501C0A465A2F)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::P3D_Triangle*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + P3D_HELPER_CLOSESTBARYCENTRIC_OFFSET))(F9EF1CDB5AE4F0DF, A143ECDD7451669E, E7A5501C0A465A2F);
	}

	static ::System::Boolean FrontIntersect(::UnityEngine::Ray A7F141E2602B4000, ::P3D_Triangle* A143ECDD7451669E, ::UnityEngine::Vector3& E90257FC63864B40)
	{
		return ((::System::Boolean(*)(::UnityEngine::Ray, ::P3D_Triangle*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + P3D_HELPER_FRONTINTERSECT_OFFSET))(A7F141E2602B4000, A143ECDD7451669E, E90257FC63864B40);
	}

	static ::System::Void DestroyMesh(::UnityEngine::Mesh*& F4EB4AC59F63464E)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*&))((::PBYTE)hIl2Cpp + P3D_HELPER_DESTROYMESH_OFFSET))(F4EB4AC59F63464E);
	}

	static ::UnityEngine::Mesh* GetMesh(::UnityEngine::GameObject* ACD87A545B888497, ::UnityEngine::Mesh*& F77718D68B499710)
	{
		return ((::UnityEngine::Mesh*(*)(::UnityEngine::GameObject*, ::UnityEngine::Mesh*&))((::PBYTE)hIl2Cpp + P3D_HELPER_GETMESH_OFFSET))(ACD87A545B888497, F77718D68B499710);
	}

	static ::UnityEngine::Material* CloneMaterial(::UnityEngine::GameObject* ACD87A545B888497, ::System::Int32 A316D83E6D69FE49)
	{
		return ((::UnityEngine::Material*(*)(::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_HELPER_CLONEMATERIAL_OFFSET))(ACD87A545B888497, A316D83E6D69FE49);
	}

	static ::System::Boolean IntersectBarycentric(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::P3D_Triangle* A143ECDD7451669E, ::UnityEngine::Vector3& E7A5501C0A465A2F, ::System::Single& BF9E30516A1B4A14)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::P3D_Triangle*, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + P3D_HELPER_INTERSECTBARYCENTRIC_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, A143ECDD7451669E, E7A5501C0A465A2F, BF9E30516A1B4A14);
	}

	static ::UnityEngine::Material* GetMaterial(::UnityEngine::GameObject* ACD87A545B888497, ::System::Int32 A316D83E6D69FE49)
	{
		return ((::UnityEngine::Material*(*)(::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_HELPER_GETMATERIAL_OFFSET))(ACD87A545B888497, A316D83E6D69FE49);
	}

	static ::System::Boolean PointRightOfLine(::UnityEngine::Vector2 BF834F5665C88EA2, ::UnityEngine::Vector2 E127E220E7FA5ED0, ::UnityEngine::Vector2 A1602CC9D020D358)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + P3D_HELPER_POINTRIGHTOFLINE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A1602CC9D020D358);
	}

	static ::UnityEngine::Vector2 CalculatePixelFromCoord(::UnityEngine::Vector2 B74AED55F30B21E9, ::UnityEngine::Vector2 EFBBC87A5A67556F, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_HELPER_CALCULATEPIXELFROMCOORD_OFFSET))(B74AED55F30B21E9, EFBBC87A5A67556F, A9B543FB0CE9D405, A3E33A54D93E6797, FD358CE667466C93);
	}

	static ::System::Single Divide(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + P3D_HELPER_DIVIDE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	static ::UnityEngine::Vector3 Dampen3(::UnityEngine::Vector3 E8EE855F8FC58C4C, ::UnityEngine::Vector3 A729875DF9D84702, ::System::Single BB3F9EBD60E48EA6, ::System::Single E5287A500EB71D9D, ::System::Single A61CC2198819525E)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + P3D_HELPER_DAMPEN3_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, BB3F9EBD60E48EA6, E5287A500EB71D9D, A61CC2198819525E);
	}

	static ::System::Boolean ProbablyIntersect_1(::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + P3D_HELPER_PROBABLYINTERSECT_1_OFFSET))(A8ED4D0DFAAA0FDA, F9EF1CDB5AE4F0DF, AD4685B9D31C01D3);
	}

	static ::UnityEngine::Vector2 GetUV(::UnityEngine::RaycastHit BA1AA1DEAD5785F4, ::P3D_CoordType EC0F169EFF113544)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::RaycastHit, ::P3D_CoordType))((::PBYTE)hIl2Cpp + P3D_HELPER_GETUV_OFFSET))(BA1AA1DEAD5785F4, EC0F169EFF113544);
	}

	static ::System::Single Distance(::UnityEngine::Vector3 E39261285AEC6314, ::UnityEngine::Vector3 ACE21ED73AFDC808, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + P3D_HELPER_DISTANCE_OFFSET))(E39261285AEC6314, ACE21ED73AFDC808, F9EF1CDB5AE4F0DF);
	}

	static ::UnityEngine::Rect SplitVertical(::UnityEngine::Rect& E06BE1C1951878ED, ::System::Int32 A992DB66BCBEFBB0)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Rect&, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_HELPER_SPLITVERTICAL_OFFSET))(E06BE1C1951878ED, A992DB66BCBEFBB0);
	}

	static ::UnityEngine::TextureFormat GetTextureFormat(::P3D_Format FE25F91B8C8E97FF)
	{
		return ((::UnityEngine::TextureFormat(*)(::P3D_Format))((::PBYTE)hIl2Cpp + P3D_HELPER_GETTEXTUREFORMAT_OFFSET))(FE25F91B8C8E97FF);
	}

	static ::System::Boolean IntersectSphere(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single AD4685B9D31C01D3, ::P3D_Triangle* A143ECDD7451669E, ::UnityEngine::Vector3& BE95612BF07F39AD)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::P3D_Triangle*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + P3D_HELPER_INTERSECTSPHERE_OFFSET))(F9EF1CDB5AE4F0DF, AD4685B9D31C01D3, A143ECDD7451669E, BE95612BF07F39AD);
	}

	static ::P3D_Matrix CreateMatrix(::UnityEngine::Vector2 E9B0D312D0999C8E, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Single F94EBBF50F4E7D67)
	{
		return ((::P3D_Matrix(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + P3D_HELPER_CREATEMATRIX_OFFSET))(E9B0D312D0999C8E, F0C4195D45FF4AC5, F94EBBF50F4E7D67);
	}

	static ::System::Single DampenFactor(::System::Single BB3F9EBD60E48EA6, ::System::Single E5287A500EB71D9D)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + P3D_HELPER_DAMPENFACTOR_OFFSET))(BB3F9EBD60E48EA6, E5287A500EB71D9D);
	}

	static ::System::Single Reciprocal(::System::Single BF834F5665C88EA2)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + P3D_HELPER_RECIPROCAL_OFFSET))(BF834F5665C88EA2);
	}

	static ::System::Boolean ClosestBarycentric_1(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::P3D_Triangle* A143ECDD7451669E, ::UnityEngine::Vector3& E7A5501C0A465A2F, ::System::Single& F0B492AE67BA06D3)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::P3D_Triangle*, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + P3D_HELPER_CLOSESTBARYCENTRIC_1_OFFSET))(F9EF1CDB5AE4F0DF, A143ECDD7451669E, E7A5501C0A465A2F, F0B492AE67BA06D3);
	}

	static ::System::Single ClosestBarycentric_2(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector2 BE821AEA28752116, ::UnityEngine::Vector2 E45CE7A56D9DD493)
	{
		return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + P3D_HELPER_CLOSESTBARYCENTRIC_2_OFFSET))(F9EF1CDB5AE4F0DF, BE821AEA28752116, E45CE7A56D9DD493);
	}

	static ::System::Boolean IndexInMask(::System::Int32 A49D34EC4D431153, ::UnityEngine::LayerMask FA69CB9DC0515936)
	{
		return ((::System::Boolean(*)(::System::Int32, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + P3D_HELPER_INDEXINMASK_OFFSET))(A49D34EC4D431153, FA69CB9DC0515936);
	}

	static ::UnityEngine::Rect SplitHorizontal(::UnityEngine::Rect& E06BE1C1951878ED, ::System::Int32 A992DB66BCBEFBB0)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Rect&, ::System::Int32))((::PBYTE)hIl2Cpp + P3D_HELPER_SPLITHORIZONTAL_OFFSET))(E06BE1C1951878ED, A992DB66BCBEFBB0);
	}

	static ::System::Boolean Zero(::System::Single EA22924C70403BEB)
	{
		return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + P3D_HELPER_ZERO_OFFSET))(EA22924C70403BEB);
	}

	static ::System::Void ClearTexture(::UnityEngine::Texture2D* E61A2EEE1E3B2FB2, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Boolean E257C92BD0F81198)
	{
		return ((::System::Void(*)(::UnityEngine::Texture2D*, ::UnityEngine::Color, ::System::Boolean))((::PBYTE)hIl2Cpp + P3D_HELPER_CLEARTEXTURE_OFFSET))(E61A2EEE1E3B2FB2, E82EDB15B6C516A7, E257C92BD0F81198);
	}

	static ::UnityEngine::Vector3 BarycentricWeight(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::P3D_Triangle* A143ECDD7451669E)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::P3D_Triangle*))((::PBYTE)hIl2Cpp + P3D_HELPER_BARYCENTRICWEIGHT_OFFSET))(F9EF1CDB5AE4F0DF, A143ECDD7451669E);
	}

	static ::System::Single Dampen(::System::Single E8EE855F8FC58C4C, ::System::Single A729875DF9D84702, ::System::Single BB3F9EBD60E48EA6, ::System::Single E5287A500EB71D9D, ::System::Single A61CC2198819525E)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + P3D_HELPER_DAMPEN_OFFSET))(E8EE855F8FC58C4C, A729875DF9D84702, BB3F9EBD60E48EA6, E5287A500EB71D9D, A61CC2198819525E);
	}

	static ::UnityEngine::Material* get_ClearMaterial()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + P3D_HELPER_GET_CLEARMATERIAL_OFFSET))();
	}
};
