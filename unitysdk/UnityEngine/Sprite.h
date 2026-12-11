#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"
#include "unitysdk/UnityEngine/SpriteMeshType.h"
#include "unitysdk/UnityEngine/SpritePackingMode.h"
#include "unitysdk/UnityEngine/SpritePackingRotation.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/SecondarySpriteTexture.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_INJECTED_OFFSET UNITYSDK_OFFSET(0x15032870)
#define UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_OFFSET UNITYSDK_OFFSET(0x15032750)
#define UNITYENGINE_SPRITE_CREATESPRITE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15032900)
#define UNITYENGINE_SPRITE_CREATESPRITE_OFFSET UNITYSDK_OFFSET(0x150328A0)
#define UNITYENGINE_SPRITE_CREATE_1_OFFSET UNITYSDK_OFFSET(0x15032460)
#define UNITYENGINE_SPRITE_CREATE_2_OFFSET UNITYSDK_OFFSET(0x150324C0)
#define UNITYENGINE_SPRITE_CREATE_3_OFFSET UNITYSDK_OFFSET(0x15032720)
#define UNITYENGINE_SPRITE_CREATE_4_OFFSET UNITYSDK_OFFSET(0x15032930)
#define UNITYENGINE_SPRITE_CREATE_5_OFFSET UNITYSDK_OFFSET(0x15032A60)
#define UNITYENGINE_SPRITE_CREATE_6_OFFSET UNITYSDK_OFFSET(0x15033040)
#define UNITYENGINE_SPRITE_CREATE_7_OFFSET UNITYSDK_OFFSET(0x150325A0)
#define UNITYENGINE_SPRITE_CREATE_8_OFFSET UNITYSDK_OFFSET(0x15032990)
#define UNITYENGINE_SPRITE_CREATE_OFFSET UNITYSDK_OFFSET(0x15032400)
#define UNITYENGINE_SPRITE_GETINNERUVS_INJECTED_OFFSET UNITYSDK_OFFSET(0x15032F20)
#define UNITYENGINE_SPRITE_GETINNERUVS_OFFSET UNITYSDK_OFFSET(0x15033070)
#define UNITYENGINE_SPRITE_GETOUTERUVS_INJECTED_OFFSET UNITYSDK_OFFSET(0x15032570)
#define UNITYENGINE_SPRITE_GETOUTERUVS_OFFSET UNITYSDK_OFFSET(0x15032770)
#define UNITYENGINE_SPRITE_GETPACKED_OFFSET UNITYSDK_OFFSET(0x15031FF0)
#define UNITYENGINE_SPRITE_GETPACKINGMODE_OFFSET UNITYSDK_OFFSET(0x15032520)
#define UNITYENGINE_SPRITE_GETPACKINGROTATION_OFFSET UNITYSDK_OFFSET(0x15032580)
#define UNITYENGINE_SPRITE_GETPADDING_INJECTED_OFFSET UNITYSDK_OFFSET(0x150324B0)
#define UNITYENGINE_SPRITE_GETPADDING_OFFSET UNITYSDK_OFFSET(0x15032540)
#define UNITYENGINE_SPRITE_GETPHYSICSSHAPECOUNT_OFFSET UNITYSDK_OFFSET(0x150326F0)
#define UNITYENGINE_SPRITE_GETPHYSICSSHAPEIMPL_OFFSET UNITYSDK_OFFSET(0x15032700)
#define UNITYENGINE_SPRITE_GETPHYSICSSHAPEPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x15032F30)
#define UNITYENGINE_SPRITE_GETPHYSICSSHAPE_OFFSET UNITYSDK_OFFSET(0x15032600)
#define UNITYENGINE_SPRITE_GETSECONDARYTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x15032590)
#define UNITYENGINE_SPRITE_GETSECONDARYTEXTURES_OFFSET UNITYSDK_OFFSET(0x150330E0)
#define UNITYENGINE_SPRITE_GETSECONDARYTEXTURE_OFFSET UNITYSDK_OFFSET(0x150327E0)
#define UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_INJECTED_OFFSET UNITYSDK_OFFSET(0x150327D0)
#define UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_OFFSET UNITYSDK_OFFSET(0x150327A0)
#define UNITYENGINE_SPRITE_GETTEXTURERECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x15032880)
#define UNITYENGINE_SPRITE_GETTEXTURERECT_OFFSET UNITYSDK_OFFSET(0x150323D0)
#define UNITYENGINE_SPRITE_GET_ASSOCIATEDALPHASPLITTEXTURE_OFFSET UNITYSDK_OFFSET(0x15032860)
#define UNITYENGINE_SPRITE_GET_BORDER_INJECTED_OFFSET UNITYSDK_OFFSET(0x15032820)
#define UNITYENGINE_SPRITE_GET_BORDER_OFFSET UNITYSDK_OFFSET(0x150327F0)
#define UNITYENGINE_SPRITE_GET_BOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x15032A20)
#define UNITYENGINE_SPRITE_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x150330A0)
#define UNITYENGINE_SPRITE_GET_PACKED_OFFSET UNITYSDK_OFFSET(0x15033020)
#define UNITYENGINE_SPRITE_GET_PACKINGMODE_OFFSET UNITYSDK_OFFSET(0x15032510)
#define UNITYENGINE_SPRITE_GET_PACKINGROTATION_OFFSET UNITYSDK_OFFSET(0x15032710)
#define UNITYENGINE_SPRITE_GET_PIVOT_INJECTED_OFFSET UNITYSDK_OFFSET(0x15032890)
#define UNITYENGINE_SPRITE_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0x150330F0)
#define UNITYENGINE_SPRITE_GET_PIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x15032A10)
#define UNITYENGINE_SPRITE_GET_RECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x15031FB0)
#define UNITYENGINE_SPRITE_GET_RECT_OFFSET UNITYSDK_OFFSET(0x15031FC0)
#define UNITYENGINE_SPRITE_GET_SPRITEATLASTEXTURESCALE_OFFSET UNITYSDK_OFFSET(0x15032A00)
#define UNITYENGINE_SPRITE_GET_TEXTURERECTOFFSET_OFFSET UNITYSDK_OFFSET(0x15032A30)
#define UNITYENGINE_SPRITE_GET_TEXTURERECT_OFFSET UNITYSDK_OFFSET(0x150323A0)
#define UNITYENGINE_SPRITE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x15032530)
#define UNITYENGINE_SPRITE_GET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0x15032910)
#define UNITYENGINE_SPRITE_GET_UV_OFFSET UNITYSDK_OFFSET(0x15032850)
#define UNITYENGINE_SPRITE_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0x15033120)
#define UNITYENGINE_SPRITE_INTERNAL_GETPHYSICSSHAPEPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0x15033010)
#define UNITYENGINE_SPRITE_OVERRIDEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x15032920)
#define UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPECOUNT_OFFSET UNITYSDK_OFFSET(0x15032380)
#define UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_1_OFFSET UNITYSDK_OFFSET(0x15032390)
#define UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_OFFSET UNITYSDK_OFFSET(0x15032000)
#define UNITYENGINE_SPRITE__CTOR_OFFSET UNITYSDK_OFFSET(0x15032830)

namespace UnityEngine
{
	inline static constexpr unsigned int Sprite_TypeDefinitionIndex = 52021;

	class Sprite : public ::UnityEngine::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE__CTOR_OFFSET))(this);
		}

		::System::Void get_rect_Injected(::UnityEngine::Rect& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_RECT_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::UnityEngine::Rect get_rect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_RECT_OFFSET))(this);
		}

		::System::Int32 GetPacked()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETPACKED_OFFSET))(this);
		}

		::System::Void OverridePhysicsShape(::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Vector2>*>* A9ED0F18A582D436)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Il2CppArray<::UnityEngine::Vector2>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_OFFSET))(this, A9ED0F18A582D436);
		}

		::UnityEngine::Rect get_textureRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_TEXTURERECT_OFFSET))(this);
		}

		static ::UnityEngine::Sprite* Create(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATE_OFFSET))(B8D498C47B287F78, E06BE1C1951878ED, AEC1B72B2C624928);
		}

		::System::Void GetPadding_Injected(::UnityEngine::Vector4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETPADDING_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		static ::UnityEngine::Sprite* Create_1(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single E2D586349AFD86CD)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATE_1_OFFSET))(B8D498C47B287F78, E06BE1C1951878ED, AEC1B72B2C624928, E2D586349AFD86CD);
		}

		::UnityEngine::SpritePackingMode get_packingMode()
		{
			return ((::UnityEngine::SpritePackingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_PACKINGMODE_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_texture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_TEXTURE_OFFSET))(this);
		}

		::UnityEngine::Vector4 GetPadding()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETPADDING_OFFSET))(this);
		}

		::System::Void GetOuterUVs_Injected(::UnityEngine::Vector4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETOUTERUVS_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Int32 GetPackingRotation()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETPACKINGROTATION_OFFSET))(this);
		}

		::System::Int32 GetSecondaryTextureCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETSECONDARYTEXTURECOUNT_OFFSET))(this);
		}

		static ::UnityEngine::Sprite* Create_2(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single E2D586349AFD86CD, ::System::UInt32 E03FE7ADBB490989)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATE_2_OFFSET))(B8D498C47B287F78, E06BE1C1951878ED, AEC1B72B2C624928, E2D586349AFD86CD, E03FE7ADBB490989);
		}

		::System::Int32 GetPhysicsShape(::System::Int32 A24456F2101B0C4B, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A67BD669D9DA9DFB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETPHYSICSSHAPE_OFFSET))(this, A24456F2101B0C4B, A67BD669D9DA9DFB);
		}

		static ::System::Void OverridePhysicsShape_1(::UnityEngine::Sprite* E6FC202C970E78C9, ::Il2CppArray<::UnityEngine::Vector2>* A67BD669D9DA9DFB, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Void(*)(::UnityEngine::Sprite*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPE_1_OFFSET))(E6FC202C970E78C9, A67BD669D9DA9DFB, B3851F917B499A71);
		}

		::UnityEngine::SpritePackingRotation get_packingRotation()
		{
			return ((::UnityEngine::SpritePackingRotation(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_PACKINGROTATION_OFFSET))(this);
		}

		static ::UnityEngine::Sprite* Create_3(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single EC3C71A87E275809)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATE_3_OFFSET))(E06BE1C1951878ED, AEC1B72B2C624928, EC3C71A87E275809);
		}

		::UnityEngine::Vector4 GetOuterUVs()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETOUTERUVS_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetTextureRectOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_OFFSET))(this);
		}

		static ::System::Void OverridePhysicsShapeCount(::UnityEngine::Sprite* E6FC202C970E78C9, ::System::Int32 BF940B0C31682986)
		{
			return ((::System::Void(*)(::UnityEngine::Sprite*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_OVERRIDEPHYSICSSHAPECOUNT_OFFSET))(E6FC202C970E78C9, BF940B0C31682986);
		}

		::UnityEngine::Texture2D* GetSecondaryTexture(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETSECONDARYTEXTURE_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Vector4 get_border()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_BORDER_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector2>* get_uv()
		{
			return ((::Il2CppArray<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_UV_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_associatedAlphaSplitTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_ASSOCIATEDALPHASPLITTEXTURE_OFFSET))(this);
		}

		static ::UnityEngine::Sprite* CreateSpriteWithoutTextureScripting_Injected(::UnityEngine::Rect& E06BE1C1951878ED, ::UnityEngine::Vector2& AEC1B72B2C624928, ::System::Single EC3C71A87E275809, ::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Rect&, ::UnityEngine::Vector2&, ::System::Single, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_INJECTED_OFFSET))(E06BE1C1951878ED, AEC1B72B2C624928, EC3C71A87E275809, B8D498C47B287F78);
		}

		::UnityEngine::Rect GetTextureRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETTEXTURERECT_OFFSET))(this);
		}

		::System::Void GetTextureRectOffset_Injected(::UnityEngine::Vector2& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETTEXTURERECTOFFSET_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Void get_pivot_Injected(::UnityEngine::Vector2& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_PIVOT_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		static ::UnityEngine::Sprite* CreateSprite(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single E2D586349AFD86CD, ::System::UInt32 E03FE7ADBB490989, ::UnityEngine::SpriteMeshType E127865A1EAFF85E, ::UnityEngine::Vector4 F8D6B40A6EFEABC9, ::System::Boolean F65941EC12904AFA, ::Il2CppArray<::UnityEngine::SecondarySpriteTexture>* ECF488D8FDA9C979)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4, ::System::Boolean, ::Il2CppArray<::UnityEngine::SecondarySpriteTexture>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATESPRITE_OFFSET))(B8D498C47B287F78, E06BE1C1951878ED, AEC1B72B2C624928, E2D586349AFD86CD, E03FE7ADBB490989, E127865A1EAFF85E, F8D6B40A6EFEABC9, F65941EC12904AFA, ECF488D8FDA9C979);
		}

		::System::Int32 GetPhysicsShapeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETPHYSICSSHAPECOUNT_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt16>* get_triangles()
		{
			return ((::Il2CppArray<::System::UInt16>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_TRIANGLES_OFFSET))(this);
		}

		::System::Void OverrideGeometry(::Il2CppArray<::UnityEngine::Vector2>* F283C7E903021598, ::Il2CppArray<::System::UInt16>* EB7197E6451646B7)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::UInt16>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_OVERRIDEGEOMETRY_OFFSET))(this, F283C7E903021598, EB7197E6451646B7);
		}

		static ::UnityEngine::Sprite* Create_4(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single E2D586349AFD86CD, ::System::UInt32 E03FE7ADBB490989, ::UnityEngine::SpriteMeshType E127865A1EAFF85E, ::UnityEngine::Vector4 F8D6B40A6EFEABC9)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATE_4_OFFSET))(B8D498C47B287F78, E06BE1C1951878ED, AEC1B72B2C624928, E2D586349AFD86CD, E03FE7ADBB490989, E127865A1EAFF85E, F8D6B40A6EFEABC9);
		}

		::System::Single get_spriteAtlasTextureScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_SPRITEATLASTEXTURESCALE_OFFSET))(this);
		}

		::System::Single get_pixelsPerUnit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_PIXELSPERUNIT_OFFSET))(this);
		}

		::System::Void get_bounds_Injected(::UnityEngine::Bounds& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_BOUNDS_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::UnityEngine::Vector2 get_textureRectOffset()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_TEXTURERECTOFFSET_OFFSET))(this);
		}

		static ::UnityEngine::Sprite* CreateSpriteWithoutTextureScripting(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single EC3C71A87E275809, ::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATESPRITEWITHOUTTEXTURESCRIPTING_OFFSET))(E06BE1C1951878ED, AEC1B72B2C624928, EC3C71A87E275809, B8D498C47B287F78);
		}

		static ::UnityEngine::Sprite* Create_5(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single E2D586349AFD86CD, ::System::UInt32 E03FE7ADBB490989, ::UnityEngine::SpriteMeshType E127865A1EAFF85E, ::UnityEngine::Vector4 F8D6B40A6EFEABC9, ::System::Boolean F65941EC12904AFA, ::Il2CppArray<::UnityEngine::SecondarySpriteTexture>* AFA6E560C98B3AC6)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4, ::System::Boolean, ::Il2CppArray<::UnityEngine::SecondarySpriteTexture>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATE_5_OFFSET))(B8D498C47B287F78, E06BE1C1951878ED, AEC1B72B2C624928, E2D586349AFD86CD, E03FE7ADBB490989, E127865A1EAFF85E, F8D6B40A6EFEABC9, F65941EC12904AFA, AFA6E560C98B3AC6);
		}

		::System::Void GetInnerUVs_Injected(::UnityEngine::Vector4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETINNERUVS_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Int32 GetPhysicsShapePointCount(::System::Int32 A24456F2101B0C4B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETPHYSICSSHAPEPOINTCOUNT_OFFSET))(this, A24456F2101B0C4B);
		}

		::System::Void GetTextureRect_Injected(::UnityEngine::Rect& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETTEXTURERECT_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Void get_border_Injected(::UnityEngine::Vector4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_BORDER_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Int32 Internal_GetPhysicsShapePointCount(::System::Int32 A24456F2101B0C4B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_INTERNAL_GETPHYSICSSHAPEPOINTCOUNT_OFFSET))(this, A24456F2101B0C4B);
		}

		::System::Boolean get_packed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_PACKED_OFFSET))(this);
		}

		static ::UnityEngine::Sprite* CreateSprite_Injected(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Rect& E06BE1C1951878ED, ::UnityEngine::Vector2& AEC1B72B2C624928, ::System::Single E2D586349AFD86CD, ::System::UInt32 E03FE7ADBB490989, ::UnityEngine::SpriteMeshType E127865A1EAFF85E, ::UnityEngine::Vector4& F8D6B40A6EFEABC9, ::System::Boolean F65941EC12904AFA, ::Il2CppArray<::UnityEngine::SecondarySpriteTexture>* ECF488D8FDA9C979)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect&, ::UnityEngine::Vector2&, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4&, ::System::Boolean, ::Il2CppArray<::UnityEngine::SecondarySpriteTexture>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATESPRITE_INJECTED_OFFSET))(B8D498C47B287F78, E06BE1C1951878ED, AEC1B72B2C624928, E2D586349AFD86CD, E03FE7ADBB490989, E127865A1EAFF85E, F8D6B40A6EFEABC9, F65941EC12904AFA, ECF488D8FDA9C979);
		}

		static ::UnityEngine::Sprite* Create_6(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single EC3C71A87E275809, ::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATE_6_OFFSET))(E06BE1C1951878ED, AEC1B72B2C624928, EC3C71A87E275809, B8D498C47B287F78);
		}

		::UnityEngine::Vector4 GetInnerUVs()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETINNERUVS_OFFSET))(this);
		}

		::UnityEngine::Bounds get_bounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_BOUNDS_OFFSET))(this);
		}

		::System::Int32 GetPackingMode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETPACKINGMODE_OFFSET))(this);
		}

		static ::System::Void GetPhysicsShapeImpl(::UnityEngine::Sprite* E6FC202C970E78C9, ::System::Int32 A24456F2101B0C4B, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A67BD669D9DA9DFB)
		{
			return ((::System::Void(*)(::UnityEngine::Sprite*, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETPHYSICSSHAPEIMPL_OFFSET))(E6FC202C970E78C9, A24456F2101B0C4B, A67BD669D9DA9DFB);
		}

		::System::Int32 GetSecondaryTextures(::Il2CppArray<::UnityEngine::SecondarySpriteTexture>* ECF488D8FDA9C979)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::UnityEngine::SecondarySpriteTexture>*))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GETSECONDARYTEXTURES_OFFSET))(this, ECF488D8FDA9C979);
		}

		::UnityEngine::Vector2 get_pivot()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_PIVOT_OFFSET))(this);
		}

		static ::UnityEngine::Sprite* Create_7(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single E2D586349AFD86CD, ::System::UInt32 E03FE7ADBB490989, ::UnityEngine::SpriteMeshType E127865A1EAFF85E)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATE_7_OFFSET))(B8D498C47B287F78, E06BE1C1951878ED, AEC1B72B2C624928, E2D586349AFD86CD, E03FE7ADBB490989, E127865A1EAFF85E);
		}

		static ::UnityEngine::Sprite* Create_8(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector2 AEC1B72B2C624928, ::System::Single E2D586349AFD86CD, ::System::UInt32 E03FE7ADBB490989, ::UnityEngine::SpriteMeshType E127865A1EAFF85E, ::UnityEngine::Vector4 F8D6B40A6EFEABC9, ::System::Boolean F65941EC12904AFA)
		{
			return ((::UnityEngine::Sprite*(*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Vector2, ::System::Single, ::System::UInt32, ::UnityEngine::SpriteMeshType, ::UnityEngine::Vector4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_CREATE_8_OFFSET))(B8D498C47B287F78, E06BE1C1951878ED, AEC1B72B2C624928, E2D586349AFD86CD, E03FE7ADBB490989, E127865A1EAFF85E, F8D6B40A6EFEABC9, F65941EC12904AFA);
		}

		::Il2CppArray<::UnityEngine::Vector2>* get_vertices()
		{
			return ((::Il2CppArray<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SPRITE_GET_VERTICES_OFFSET))(this);
		}
	};
}
