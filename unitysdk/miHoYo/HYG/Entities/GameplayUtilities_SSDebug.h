#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/TMPro/TextAlignmentOptions.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_FontAsset; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Material; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_APPENDCIRCLE_OFFSET UNITYSDK_OFFSET(0x99C2920)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_AUTOKEY_OFFSET UNITYSDK_OFFSET(0x99C26E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_CHECKCLEARGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x99C7710)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DESTROYDEBUGGAMEOBJECTAFTERINDEX_OFFSET UNITYSDK_OFFSET(0x99BEDE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DESTROYDEBUGGAMEOBJECTBEFOREINDEX_OFFSET UNITYSDK_OFFSET(0x99BED40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DESTROYDEBUGGAMEOBJECTROOT_OFFSET UNITYSDK_OFFSET(0x99BEE80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DESTROYDEBUGGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x99BECA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DISABLEDEBUGGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x99BEC00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWARROW_1_OFFSET UNITYSDK_OFFSET(0x99C3B30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWARROW_OFFSET UNITYSDK_OFFSET(0x99C34F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWAXIS_1_OFFSET UNITYSDK_OFFSET(0x99C5680)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWAXIS_OFFSET UNITYSDK_OFFSET(0x99C5570)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWBOUNDS_1_OFFSET UNITYSDK_OFFSET(0x99C5880)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWBOUNDS_OFFSET UNITYSDK_OFFSET(0x99C57A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWBOX_1_OFFSET UNITYSDK_OFFSET(0x99C61D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWBOX_OFFSET UNITYSDK_OFFSET(0x99C60C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWCAPSULE_1_OFFSET UNITYSDK_OFFSET(0x99C5420)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWCAPSULE_OFFSET UNITYSDK_OFFSET(0x99C4910)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWCIRCLE_1_OFFSET UNITYSDK_OFFSET(0x99C2080)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWCIRCLE_OFFSET UNITYSDK_OFFSET(0x99C1C80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWLINES_OFFSET UNITYSDK_OFFSET(0x99C21C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWLINE_1_OFFSET UNITYSDK_OFFSET(0x99C3170)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x99C2EC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWPOINT_1_OFFSET UNITYSDK_OFFSET(0x99C4340)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWPOINT_OFFSET UNITYSDK_OFFSET(0x99C3C70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWPOLYLINE_OFFSET UNITYSDK_OFFSET(0x99C22D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWRAY_1_OFFSET UNITYSDK_OFFSET(0x99C33C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWRAY_OFFSET UNITYSDK_OFFSET(0x99C32A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWRECTDIR_OFFSET UNITYSDK_OFFSET(0x99C5CC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWRECT_OFFSET UNITYSDK_OFFSET(0x99C5960)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSCORE_OFFSET UNITYSDK_OFFSET(0x99BFB90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSECTOR_OFFSET UNITYSDK_OFFSET(0x99C7110)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSOLIDCUBE_1_OFFSET UNITYSDK_OFFSET(0x99BEAF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSOLIDCUBE_OFFSET UNITYSDK_OFFSET(0x99BEA00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSPHERE_1_OFFSET UNITYSDK_OFFSET(0x99C47D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSPHERE_OFFSET UNITYSDK_OFFSET(0x99C4450)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWTEXTONENTITY_OFFSET UNITYSDK_OFFSET(0x99C1820)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWTEXTPRO_OFFSET UNITYSDK_OFFSET(0x99C09F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWTEXT_OFFSET UNITYSDK_OFFSET(0x99BFCC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x99C1B30)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETDEBUGGAMEOBJECTINROOT_OFFSET UNITYSDK_OFFSET(0x99BEFC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETDEBUGGAMEOBJECTINSCENE_OFFSET UNITYSDK_OFFSET(0x99BF060)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETDEBUGGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x99BEF10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETORADDLINERENDERER_OFFSET UNITYSDK_OFFSET(0x99BF560)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_LOADDEBUGFONTASSET_OFFSET UNITYSDK_OFFSET(0x99BF100)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_PERPENDICULARTO_OFFSET UNITYSDK_OFFSET(0x99C2CB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG__CCTOR_OFFSET UNITYSDK_OFFSET(0x99C77A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_SSDebug_TypeDefinitionIndex = 22162;

	class GameplayUtilities_SSDebug : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet__shapePoints()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_SSDebug_TypeDefinitionIndex)->GetStaticField(0x84F0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::String*, ::System::Int32>, ::System::String*>** StaticGet__autoKeyCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::String*, ::System::Int32>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_SSDebug_TypeDefinitionIndex)->GetStaticField(0x84F8, 2);
		}
		static ::TMPro::TMP_FontAsset** StaticGet__debugFontAsset()
		{
			return (::TMPro::TMP_FontAsset**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_SSDebug_TypeDefinitionIndex)->GetStaticField(0x8500, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet__boxLinePoints()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_SSDebug_TypeDefinitionIndex)->GetStaticField(0x8508, 2);
		}
		static ::UnityEngine::Material** StaticGet__mt()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_SSDebug_TypeDefinitionIndex)->GetStaticField(0x8510, 2);
		}
		static ::System::Boolean* StaticGet__fontAssetInit()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_SSDebug_TypeDefinitionIndex)->GetStaticField(0x6894, 1);
		}
		static ::System::Boolean* StaticGet__mtInit()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_SSDebug_TypeDefinitionIndex)->GetStaticField(0x6895, 1);
		}
		// static const ::System::String* QueryDebugRootName; // 0x0
		// static const ::System::Single DefaultLineThickness; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG__CCTOR_OFFSET))();
		}

		static ::System::Void DrawSolidCube(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSOLIDCUBE_OFFSET))(E72BDBB74FF9E4A2, AF78CCBDE604A425, A9CF98C4ADA39894, E593720934ACDA9A, F0C4195D45FF4AC5);
		}

		static ::System::Void DrawSolidCube_1(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single F0C4195D45FF4AC5, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSOLIDCUBE_1_OFFSET))(AF78CCBDE604A425, A9CF98C4ADA39894, E593720934ACDA9A, F0C4195D45FF4AC5, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DisableDebugGameObject(::UnityEngine::GameObject* E6E9DCDF959696E4)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DISABLEDEBUGGAMEOBJECT_OFFSET))(E6E9DCDF959696E4);
		}

		static ::System::Void DestroyDebugGameObject(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DESTROYDEBUGGAMEOBJECT_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void DestroyDebugGameObjectBeforeIndex(::System::String* E72BDBB74FF9E4A2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DESTROYDEBUGGAMEOBJECTBEFOREINDEX_OFFSET))(E72BDBB74FF9E4A2, A49D34EC4D431153);
		}

		static ::System::Void DestroyDebugGameObjectAfterIndex(::System::String* E72BDBB74FF9E4A2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DESTROYDEBUGGAMEOBJECTAFTERINDEX_OFFSET))(E72BDBB74FF9E4A2, A49D34EC4D431153);
		}

		static ::System::Void DestroyDebugGameObjectRoot()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DESTROYDEBUGGAMEOBJECTROOT_OFFSET))();
		}

		static ::UnityEngine::GameObject* GetDebugGameObject(::System::String* E72BDBB74FF9E4A2, ::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETDEBUGGAMEOBJECT_OFFSET))(E72BDBB74FF9E4A2, E593720934ACDA9A);
		}

		static ::UnityEngine::GameObject* GetDebugGameObjectInRoot(::System::String* B1285AF8171BC54B)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETDEBUGGAMEOBJECTINROOT_OFFSET))(B1285AF8171BC54B);
		}

		static ::UnityEngine::GameObject* GetDebugGameObjectInScene(::System::String* B1285AF8171BC54B)
		{
			return ((::UnityEngine::GameObject*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETDEBUGGAMEOBJECTINSCENE_OFFSET))(B1285AF8171BC54B);
		}

		static ::System::Void LoadDebugFontAsset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_LOADDEBUGFONTASSET_OFFSET))();
		}

		static ::UnityEngine::LineRenderer* GetOrAddLineRenderer(::UnityEngine::GameObject* E6E9DCDF959696E4, ::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::UnityEngine::LineRenderer*(*)(::UnityEngine::GameObject*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETORADDLINERENDERER_OFFSET))(E6E9DCDF959696E4, A9CF98C4ADA39894);
		}

		static ::System::Void DrawScore(::System::String* E72BDBB74FF9E4A2, ::System::Single E195662459BB85EA, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::System::String*, ::System::Single, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSCORE_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA, A9CF98C4ADA39894, E593720934ACDA9A);
		}

		static ::System::Void DrawText(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWTEXT_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA, A9CF98C4ADA39894, E593720934ACDA9A);
		}

		static ::System::Void DrawTextPro(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single A24D6FAC66EF88B6, ::UnityEngine::Vector2 EC32E0284FE8BF80, ::TMPro::TextAlignmentOptions A2A76D3C99AD882A)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::UnityEngine::Color, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::TMPro::TextAlignmentOptions))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWTEXTPRO_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA, A9CF98C4ADA39894, E593720934ACDA9A, A24D6FAC66EF88B6, EC32E0284FE8BF80, A2A76D3C99AD882A);
		}

		static ::System::Void DrawTextOnEntity(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::String* E195662459BB85EA, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single A24D6FAC66EF88B6, ::UnityEngine::Vector2 EC32E0284FE8BF80, ::TMPro::TextAlignmentOptions A2A76D3C99AD882A)
		{
			return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::UnityEngine::Color, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::TMPro::TextAlignmentOptions))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWTEXTONENTITY_OFFSET))(E72BDBB74FF9E4A2, A729875DF9D84702, E195662459BB85EA, A9CF98C4ADA39894, E593720934ACDA9A, A24D6FAC66EF88B6, EC32E0284FE8BF80, A2A76D3C99AD882A);
		}

		static ::UnityEngine::Color GetColor(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Color(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_GETCOLOR_OFFSET))(A49D34EC4D431153);
		}

		static ::System::Void DrawCircle(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::Int32 AFF5DF58252C488D)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWCIRCLE_OFFSET))(E72BDBB74FF9E4A2, AF78CCBDE604A425, AD4685B9D31C01D3, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, AFF5DF58252C488D);
		}

		static ::System::Void DrawCircle_1(::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::Int32 AFF5DF58252C488D, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWCIRCLE_1_OFFSET))(AF78CCBDE604A425, AD4685B9D31C01D3, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, AFF5DF58252C488D, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawLines(::System::String* E72BDBB74FF9E4A2, ::System::Collections::Generic::IList_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::IList_1<::UnityEngine::Vector3>*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWLINES_OFFSET))(E72BDBB74FF9E4A2, A73673CEA1F7D31D, A9CF98C4ADA39894, E593720934ACDA9A);
		}

		static ::System::String* AutoKey(::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_AUTOKEY_OFFSET))(BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawPolyline(::System::String* E72BDBB74FF9E4A2, ::System::Collections::Generic::IList_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::IList_1<::UnityEngine::Vector3>*, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWPOLYLINE_OFFSET))(E72BDBB74FF9E4A2, A73673CEA1F7D31D, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75);
		}

		static ::System::Void AppendCircle(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B621BF86B4253D90, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A161D738C84F17B5, ::UnityEngine::Vector3 A1B61FCD933D6F04, ::System::Single AD4685B9D31C01D3, ::System::Int32 AFF5DF58252C488D)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_APPENDCIRCLE_OFFSET))(B621BF86B4253D90, FDA3051A4860F5DD, A161D738C84F17B5, A1B61FCD933D6F04, AD4685B9D31C01D3, AFF5DF58252C488D);
		}

		static ::UnityEngine::Vector3 PerpendicularTo(::UnityEngine::Vector3 EC12E2CAB40B9172)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_PERPENDICULARTO_OFFSET))(EC12E2CAB40B9172);
		}

		static ::System::Void DrawLine(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWLINE_OFFSET))(E72BDBB74FF9E4A2, F4191CE07968336A, F057CEE851D2D769, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75);
		}

		static ::System::Void DrawLine_1(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWLINE_1_OFFSET))(F4191CE07968336A, F057CEE851D2D769, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawRay(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWRAY_OFFSET))(E72BDBB74FF9E4A2, F4191CE07968336A, BCE7ABB9696C7107, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75);
		}

		static ::System::Void DrawRay_1(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWRAY_1_OFFSET))(F4191CE07968336A, BCE7ABB9696C7107, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawArrow(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::Single A0D3D23D1142D2F1)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWARROW_OFFSET))(E72BDBB74FF9E4A2, F4191CE07968336A, F057CEE851D2D769, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, A0D3D23D1142D2F1);
		}

		static ::System::Void DrawArrow_1(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::Single A0D3D23D1142D2F1, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWARROW_1_OFFSET))(F4191CE07968336A, F057CEE851D2D769, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, A0D3D23D1142D2F1, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawPoint(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWPOINT_OFFSET))(E72BDBB74FF9E4A2, AF78CCBDE604A425, A9CF98C4ADA39894, E593720934ACDA9A, F0C4195D45FF4AC5);
		}

		static ::System::Void DrawPoint_1(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single F0C4195D45FF4AC5, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWPOINT_1_OFFSET))(AF78CCBDE604A425, A9CF98C4ADA39894, E593720934ACDA9A, F0C4195D45FF4AC5, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawSphere(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::Int32 AFF5DF58252C488D)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSPHERE_OFFSET))(E72BDBB74FF9E4A2, FDA3051A4860F5DD, AD4685B9D31C01D3, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, AFF5DF58252C488D);
		}

		static ::System::Void DrawSphere_1(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::Int32 AFF5DF58252C488D, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSPHERE_1_OFFSET))(FDA3051A4860F5DD, AD4685B9D31C01D3, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, AFF5DF58252C488D, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawCapsule(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 E9FAFB340516CF72, ::UnityEngine::Vector3 F21A17B177942AF7, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::Int32 AFF5DF58252C488D)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWCAPSULE_OFFSET))(E72BDBB74FF9E4A2, E9FAFB340516CF72, F21A17B177942AF7, AD4685B9D31C01D3, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, AFF5DF58252C488D);
		}

		static ::System::Void DrawCapsule_1(::UnityEngine::Vector3 E9FAFB340516CF72, ::UnityEngine::Vector3 F21A17B177942AF7, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single B4DBD9AF9259EC75, ::System::Int32 AFF5DF58252C488D, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWCAPSULE_1_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7, AD4685B9D31C01D3, A9CF98C4ADA39894, E593720934ACDA9A, B4DBD9AF9259EC75, AFF5DF58252C488D, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawAxis(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single A766843D968F3F74)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWAXIS_OFFSET))(E72BDBB74FF9E4A2, AF78CCBDE604A425, F4C7D247EFCF8BA4, A9CF98C4ADA39894, E593720934ACDA9A, A766843D968F3F74);
		}

		static ::System::Void DrawAxis_1(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Single A766843D968F3F74, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Color, ::System::Single, ::System::Single, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWAXIS_1_OFFSET))(AF78CCBDE604A425, F4C7D247EFCF8BA4, A9CF98C4ADA39894, E593720934ACDA9A, A766843D968F3F74, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawBounds(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Bounds E127E220E7FA5ED0, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Bounds, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWBOUNDS_OFFSET))(E72BDBB74FF9E4A2, E127E220E7FA5ED0, A9CF98C4ADA39894, E593720934ACDA9A);
		}

		static ::System::Void DrawBounds_1(::UnityEngine::Bounds E127E220E7FA5ED0, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::UnityEngine::Bounds, ::UnityEngine::Color, ::System::Single, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWBOUNDS_1_OFFSET))(E127E220E7FA5ED0, A9CF98C4ADA39894, E593720934ACDA9A, BEFB0C0C19424156, FE365B8C6E97B6BF);
		}

		static ::System::Void DrawRect(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWRECT_OFFSET))(E72BDBB74FF9E4A2, FDA3051A4860F5DD, F0C4195D45FF4AC5, A9CF98C4ADA39894, E593720934ACDA9A);
		}

		static ::System::Void DrawRectDir(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWRECTDIR_OFFSET))(E72BDBB74FF9E4A2, FDA3051A4860F5DD, F0C4195D45FF4AC5, BCE7ABB9696C7107, A9CF98C4ADA39894, E593720934ACDA9A);
		}

		static ::System::Void DrawBox(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWBOX_OFFSET))(E72BDBB74FF9E4A2, FDA3051A4860F5DD, A12E581E1D05AAB4, A9CF98C4ADA39894, E593720934ACDA9A);
		}

		static ::System::Void DrawBox_1(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A12E581E1D05AAB4, ::UnityEngine::Quaternion F4C7D247EFCF8BA4, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWBOX_1_OFFSET))(E72BDBB74FF9E4A2, FDA3051A4860F5DD, A12E581E1D05AAB4, F4C7D247EFCF8BA4, A9CF98C4ADA39894, E593720934ACDA9A);
		}

		static ::System::Void DrawSector(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Single E8C8B73F8B5B5B54, ::System::Single A990ED8E6269EC46, ::System::Single AD4685B9D31C01D3, ::System::Single A6A54EF43B237D9A, ::UnityEngine::Color A9CF98C4ADA39894, ::System::Single E593720934ACDA9A, ::System::Int32 AFF5DF58252C488D)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_DRAWSECTOR_OFFSET))(E72BDBB74FF9E4A2, AF78CCBDE604A425, BCE7ABB9696C7107, E8C8B73F8B5B5B54, A990ED8E6269EC46, AD4685B9D31C01D3, A6A54EF43B237D9A, A9CF98C4ADA39894, E593720934ACDA9A, AFF5DF58252C488D);
		}

		static ::System::Void CheckClearGameObject()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SSDEBUG_CHECKCLEARGAMEOBJECT_OFFSET))();
		}
	};
}
