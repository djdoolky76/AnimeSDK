#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/miHoYo/HYG/UI/LayoutVersion.h"
#include "unitysdk/miHoYo/HYG/UI/RectFieldType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A2CFAB49F135415E;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class BinaryReader; }
namespace System::IO { class BinaryWriter; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_APPLYPLATFORMDATA_OFFSET UNITYSDK_OFFSET(0xD541DB0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD5432D0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_CLEARALLDATA_OFFSET UNITYSDK_OFFSET(0xD542EA0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_CREATEFIELDVALUE_OFFSET UNITYSDK_OFFSET(0xD544610)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_DESERIALIZEBINARYDATA_OFFSET UNITYSDK_OFFSET(0xD543480)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_FILTERTOPLATFORM_OFFSET UNITYSDK_OFFSET(0xD5427F0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETACTIVE_OFFSET UNITYSDK_OFFSET(0xD5447D0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETANCHOREDPOSITION_OFFSET UNITYSDK_OFFSET(0xD542A20)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETANCHORMAX_OFFSET UNITYSDK_OFFSET(0xD543140)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETANCHORMIN_OFFSET UNITYSDK_OFFSET(0xD5437E0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETFIELDDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0xD542BB0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xD543C20)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xD543EC0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETLOCALSCALE_OFFSET UNITYSDK_OFFSET(0xD542FB0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETPIVOT_OFFSET UNITYSDK_OFFSET(0xD544940)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETPLATFORMDATA_OFFSET UNITYSDK_OFFSET(0xD5422E0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETSIZEDELTA_OFFSET UNITYSDK_OFFSET(0xD544230)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_INITIALIZEFIELDVALUEFACTORIES_OFFSET UNITYSDK_OFFSET(0xD53FCA0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_ISFIELDOVERRIDDEN_OFFSET UNITYSDK_OFFSET(0xD544050)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_LOADRUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0xD540780)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_MAPCONTROLMODETYPETOLAYOUTVERSION_OFFSET UNITYSDK_OFFSET(0xD541D10)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_ONCONTROLMODECHANGED_OFFSET UNITYSDK_OFFSET(0xD541220)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD543970)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_ONLAYOUTVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0xD5413A0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_REMOVEFIELDOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD540440)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SERIALIZEBINARYDATA_OFFSET UNITYSDK_OFFSET(0xD541830)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SERIALIZERUNTIMEDATA_OFFSET UNITYSDK_OFFSET(0xD540D00)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xD542210)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETANCHOREDPOSITION_OFFSET UNITYSDK_OFFSET(0xD541C40)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETANCHORMAX_OFFSET UNITYSDK_OFFSET(0xD541450)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETANCHORMIN_OFFSET UNITYSDK_OFFSET(0xD544AD0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETFIELDDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0xD541520)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xD5425E0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xD543B00)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETLOCALSCALE_OFFSET UNITYSDK_OFFSET(0xD543DB0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETPIVOT_OFFSET UNITYSDK_OFFSET(0xD5426F0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETSIZEDELTA_OFFSET UNITYSDK_OFFSET(0xD542510)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_START_OFFSET UNITYSDK_OFFSET(0xD5443C0)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD542E80)
#define MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5447B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoMultiplatformRectDataHolder_TypeDefinitionIndex = 19039;

	class MonoMultiplatformRectDataHolder : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::System::Func_1<::A2CFAB49F135415E*>*>** StaticGet__fieldValueFactories()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::System::Func_1<::A2CFAB49F135415E*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoMultiplatformRectDataHolder_TypeDefinitionIndex)->GetStaticField(0x10DA0, 2);
		}
		::System::String* _serializedData; // 0x20
		::miHoYo::HYG::UI::LayoutVersion _currentPlatform; // 0x28
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::LayoutVersion, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::A2CFAB49F135415E*>*>* _runtimeData; // 0x30
		::System::Boolean _isDataLoaded; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::System::Func_1<::A2CFAB49F135415E*>*>* InitializeFieldValueFactories()
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::System::Func_1<::A2CFAB49F135415E*>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_INITIALIZEFIELDVALUEFACTORIES_OFFSET))();
		}

		::System::Void RemoveFieldOverride(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::miHoYo::HYG::UI::RectFieldType BA3F28357CCF2D7C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::miHoYo::HYG::UI::RectFieldType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_REMOVEFIELDOVERRIDE_OFFSET))(this, B15092996BE14091, BA3F28357CCF2D7C);
		}

		::System::Void OnControlModeChanged(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_ONCONTROLMODECHANGED_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Void SetAnchorMax(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETANCHORMAX_OFFSET))(this, B15092996BE14091, E195662459BB85EA);
		}

		::System::Void SerializeBinaryData(::System::IO::BinaryWriter* B206610914361C19, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::LayoutVersion, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::A2CFAB49F135415E*>*>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::BinaryWriter*, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::LayoutVersion, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::A2CFAB49F135415E*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SERIALIZEBINARYDATA_OFFSET))(this, B206610914361C19, AB86B43DFE29D347);
		}

		::System::Void SetAnchoredPosition(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETANCHOREDPOSITION_OFFSET))(this, B15092996BE14091, E195662459BB85EA);
		}

		static ::miHoYo::HYG::UI::LayoutVersion MapControlModeTypeToLayoutVersion(::miHoYo::HYG::Input::ControlModeType E7873E58C7CF2314)
		{
			return ((::miHoYo::HYG::UI::LayoutVersion(*)(::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_MAPCONTROLMODETYPETOLAYOUTVERSION_OFFSET))(E7873E58C7CF2314);
		}

		::System::Void ApplyPlatformData(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_APPLYPLATFORMDATA_OFFSET))(this, B15092996BE14091, BA9352B13B97C512);
		}

		::System::Void SetActive(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETACTIVE_OFFSET))(this, B15092996BE14091, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::A2CFAB49F135415E*>* GetPlatformData(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::A2CFAB49F135415E*>*(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETPLATFORMDATA_OFFSET))(this, B15092996BE14091);
		}

		::System::Void OnLayoutVersionChanged(::miHoYo::HYG::UI::LayoutVersion E574D3FDDDDCAB2E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_ONLAYOUTVERSIONCHANGED_OFFSET))(this, E574D3FDDDDCAB2E);
		}

		::System::Void SetSizeDelta(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETSIZEDELTA_OFFSET))(this, B15092996BE14091, E195662459BB85EA);
		}

		::System::Void SetLocalPosition(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETLOCALPOSITION_OFFSET))(this, B15092996BE14091, E195662459BB85EA);
		}

		::System::Void SetPivot(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETPIVOT_OFFSET))(this, B15092996BE14091, E195662459BB85EA);
		}

		::System::Void FilterToPlatform(::miHoYo::HYG::UI::LayoutVersion FC2C6F0588BD22D7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_FILTERTOPLATFORM_OFFSET))(this, FC2C6F0588BD22D7);
		}

		::System::Nullable_1<::UnityEngine::Vector2> GetAnchoredPosition(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETANCHOREDPOSITION_OFFSET))(this, B15092996BE14091);
		}

		::System::Void ClearAllData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_CLEARALLDATA_OFFSET))(this);
		}

		::System::Void SerializeRuntimeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SERIALIZERUNTIMEDATA_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector3> GetLocalScale(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETLOCALSCALE_OFFSET))(this, B15092996BE14091);
		}

		::System::Nullable_1<::UnityEngine::Vector2> GetAnchorMax(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETANCHORMAX_OFFSET))(this, B15092996BE14091);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_AWAKE_OFFSET))(this);
		}

		::System::Void LoadRuntimeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_LOADRUNTIMEDATA_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Vector2> GetAnchorMin(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETANCHORMIN_OFFSET))(this, B15092996BE14091);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_ONDESTROY_OFFSET))(this);
		}

		::System::Void SetLocalRotation(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETLOCALROTATION_OFFSET))(this, B15092996BE14091, E195662459BB85EA);
		}

		::System::Nullable_1<::UnityEngine::Vector3> GetLocalPosition(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETLOCALPOSITION_OFFSET))(this, B15092996BE14091);
		}

		::System::Void SetLocalScale(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETLOCALSCALE_OFFSET))(this, B15092996BE14091, E195662459BB85EA);
		}

		::System::Nullable_1<::UnityEngine::Quaternion> GetLocalRotation(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Nullable_1<::UnityEngine::Quaternion>(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETLOCALROTATION_OFFSET))(this, B15092996BE14091);
		}

		::System::Boolean IsFieldOverridden(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::miHoYo::HYG::UI::RectFieldType BA3F28357CCF2D7C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::miHoYo::HYG::UI::RectFieldType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_ISFIELDOVERRIDDEN_OFFSET))(this, B15092996BE14091, BA3F28357CCF2D7C);
		}

		::System::Nullable_1<::UnityEngine::Vector2> GetSizeDelta(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETSIZEDELTA_OFFSET))(this, B15092996BE14091);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_START_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::LayoutVersion, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::A2CFAB49F135415E*>*>* DeserializeBinaryData(::System::IO::BinaryReader* E7463CBF5EA2F720)
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::LayoutVersion, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::UI::RectFieldType, ::A2CFAB49F135415E*>*>*(*)(::PVOID, ::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_DESERIALIZEBINARYDATA_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void SetFieldDataInternal(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::A2CFAB49F135415E* A8EC21FC34123279)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::A2CFAB49F135415E*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETFIELDDATAINTERNAL_OFFSET))(this, B15092996BE14091, A8EC21FC34123279);
		}

		::A2CFAB49F135415E* GetFieldDataInternal(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::miHoYo::HYG::UI::RectFieldType BA3F28357CCF2D7C)
		{
			return ((::A2CFAB49F135415E*(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::miHoYo::HYG::UI::RectFieldType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETFIELDDATAINTERNAL_OFFSET))(this, B15092996BE14091, BA3F28357CCF2D7C);
		}

		::System::Nullable_1<::System::Boolean> GetActive(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETACTIVE_OFFSET))(this, B15092996BE14091);
		}

		::A2CFAB49F135415E* CreateFieldValue(::miHoYo::HYG::UI::RectFieldType BA3F28357CCF2D7C)
		{
			return ((::A2CFAB49F135415E*(*)(::PVOID, ::miHoYo::HYG::UI::RectFieldType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_CREATEFIELDVALUE_OFFSET))(this, BA3F28357CCF2D7C);
		}

		::System::Nullable_1<::UnityEngine::Vector2> GetPivot(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091)
		{
			return ((::System::Nullable_1<::UnityEngine::Vector2>(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_GETPIVOT_OFFSET))(this, B15092996BE14091);
		}

		::System::Void SetAnchorMin(::miHoYo::HYG::UI::LayoutVersion B15092996BE14091, ::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOMULTIPLATFORMRECTDATAHOLDER_SETANCHORMIN_OFFSET))(this, B15092996BE14091, E195662459BB85EA);
		}
	};
}
