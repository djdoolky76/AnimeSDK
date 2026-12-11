#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class UserPropertiesHolder_ECBC9E203F563C07; }

#define MIHOYO_HYG_USERPROPERTIESHOLDER_ACQUIRESLOTVIEW_OFFSET UNITYSDK_OFFSET(0xA0D1040)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_ADDPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xA0D0CF0)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_ADD_ONPROPERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xA0CDAA0)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_BUILDANIMATEDFIELDREADERS_OFFSET UNITYSDK_OFFSET(0xA0CCEB0)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_CLEARONPROPERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xA0D09C0)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_CLEARPROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xA0D0A60)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_ENSURESLOTLAYOUT_OFFSET UNITYSDK_OFFSET(0xA0CBCD0)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_FLUSHSLOTVALUESTODICT_OFFSET UNITYSDK_OFFSET(0xA0D0080)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_GETPROPERTYSLOT_OFFSET UNITYSDK_OFFSET(0xA0CBE80)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_GET_CANAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xA0D1370)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_GET_USEDPROPERTIESDICT_OFFSET UNITYSDK_OFFSET(0xA0CCA90)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_GET_USEDPROPERTIESSTORAGE_OFFSET UNITYSDK_OFFSET(0xA0CBDC0)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_LOADSLOTVALUESFROMDICT_OFFSET UNITYSDK_OFFSET(0xA0CDBA0)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xA0CC180)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xA0D1200)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_RAISEPROPERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xA0CC9D0)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_REBUILDSLOTLAYOUT_OFFSET UNITYSDK_OFFSET(0xA0CD5F0)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_REFRESHEFFDATA_OFFSET UNITYSDK_OFFSET(0xA0D0660)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_REFRESHIKPROPERTIESVALUE_OFFSET UNITYSDK_OFFSET(0xA0CC830)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_REFRESHPROPERTIESVALUE_OFFSET UNITYSDK_OFFSET(0xA0CC300)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_REMOVEPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xA0D0320)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_REMOVE_ONPROPERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xA0CC080)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_SETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xA0CB910)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_SET_CANAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xA0CDE70)
#define MIHOYO_HYG_USERPROPERTIESHOLDER_TRYGETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xA0CCB50)
#define MIHOYO_HYG_USERPROPERTIESHOLDER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA0CDE80)
#define MIHOYO_HYG_USERPROPERTIESHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0xA0CD130)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UserPropertiesHolder_TypeDefinitionIndex = 2671;

	class UserPropertiesHolder : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::ValueTuple_2<::System::String*, ::System::Func_2<::miHoYo::HYG::UserPropertiesHolder*, ::System::Single>*>>** StaticGet_s_animatedFields()
		{
			return (::Il2CppArray<::System::ValueTuple_2<::System::String*, ::System::Func_2<::miHoYo::HYG::UserPropertiesHolder*, ::System::Single>*>>**)Il2CppClass::FromTypeDefinitionIndex(UserPropertiesHolder_TypeDefinitionIndex)->GetStaticField(0x9978, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::miHoYo::HYG::UserPropertiesHolder*, ::System::Single>*>** StaticGet_s_animatedFieldReaders()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::miHoYo::HYG::UserPropertiesHolder*, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(UserPropertiesHolder_TypeDefinitionIndex)->GetStaticField(0x9980, 2);
		}
		static ::System::Int32* StaticGet_s_slotLayoutVersionSeed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UserPropertiesHolder_TypeDefinitionIndex)->GetStaticField(0x6F6C, 1);
		}
		::System::Single eyebrow_danu_R; // 0x20
		::System::Single eyebrow_danu_L; // 0x24
		::System::Single eyebrow_jingya_R; // 0x28
		::System::Single eyebrow_jingya_L; // 0x2C
		::System::Single eyebrow_ai_R; // 0x30
		::System::Single eyebrow_ai_L; // 0x34
		::System::Single eyebrow_biyan_R; // 0x38
		::System::Single eyebrow_biyan_L; // 0x3C
		::System::Single eye_U_L; // 0x40
		::System::Single eye_U_R; // 0x44
		::System::Single eye_V_L; // 0x48
		::System::Single eye_V_R; // 0x4C
		::System::Single eye_L_Scale; // 0x50
		::System::Single eye_R_Scale; // 0x54
		::System::Single eye_L_Power; // 0x58
		::System::Single eye_R_Power; // 0x5C
		::System::Single eye_shanguangyan; // 0x60
		::System::Single eye_shanguangyan_size; // 0x64
		::System::Single eye_muyi; // 0x68
		::System::Single eye_muyi_size; // 0x6C
		::System::Single eye_muxuan; // 0x70
		::System::Single eye_muxuan_size; // 0x74
		::System::Single eye_doudouyan; // 0x78
		::System::Single eye_doudouyan_size; // 0x7C
		::System::Single eye_fangkong_L; // 0x80
		::System::Single eye_fangkong_R; // 0x84
		::System::Single eye_jingya_L; // 0x88
		::System::Single eye_jingya_R; // 0x8C
		::System::Single eye_ai_L; // 0x90
		::System::Single eye_ai_R; // 0x94
		::System::Single eye_danu_L; // 0x98
		::System::Single eye_danu_R; // 0x9C
		::System::Single eye_biyan_L; // 0xA0
		::System::Single eye_biyan_R; // 0xA4
		::System::Single eye_buxie_L; // 0xA8
		::System::Single eye_buxie_R; // 0xAC
		::System::Single eye_ningshi; // 0xB0
		::System::Single eye_ningshi_size; // 0xB4
		::System::Single eye_jinbimiyanping; // 0xB8
		::System::Single eye_jinbimiyanping_size; // 0xBC
		::System::Single eye_jinbimiyanxia; // 0xC0
		::System::Single eye_jinbimiyanxia_size; // 0xC4
		::System::Single eye_jinbimiyanshang; // 0xC8
		::System::Single eye_jinbimiyanshang_size; // 0xCC
		::System::Single eye_miyanshang_L; // 0xD0
		::System::Single eye_miyanshang_R; // 0xD4
		::System::Single eye_miyanping_L; // 0xD8
		::System::Single eye_miyanping_R; // 0xDC
		::System::Single eye_nu_L; // 0xE0
		::System::Single eye_nu_R; // 0xE4
		::System::Single eye_zhenjing_L; // 0xE8
		::System::Single eye_zhenjing_R; // 0xEC
		::System::Single mouth_duzui; // 0xF0
		::System::Single mouth_yaoya; // 0xF4
		::System::Single mouth_zhangzuinu; // 0xF8
		::System::Single mouth_jianxiao; // 0xFC
		::System::Single mouth_bizuixiao; // 0x100
		::System::Single mouth_bizuinu; // 0x104
		::System::Single mouth_tixingzui; // 0x108
		::System::Single mouth_zhangzuixiao; // 0x10C
		::System::Single mouth_minzui; // 0x110
		::System::Single mouth_sanjiaozui; // 0x114
		::System::Single mouth_waizui; // 0x118
		::System::Single mouth_wawajiao; // 0x11C
		::System::Single mouth_daminzui; // 0x120
		::System::Single mouth_a; // 0x124
		::System::Single mouth_o; // 0x128
		::System::Single mouth_f; // 0x12C
		::System::Single mouth_e; // 0x130
		::System::Single mouth_u; // 0x134
		::System::Single mouth_i; // 0x138
		::System::Single mouth_m; // 0x13C
		::System::Single cheek; // 0x140
		::System::Single cheek_type; // 0x144
		::System::Single cheek_value; // 0x148
		::System::Single forehead; // 0x14C
		::System::Single forehead_type; // 0x150
		::System::Single forehead_value; // 0x154
		::System::Collections::Generic::List_1<::System::String*>* UsedPropertiesNameList; // 0x158
		::System::Collections::Generic::List_1<::System::String*>* EffectsList; // 0x160
		::System::Action* _onProperValueChanged; // 0x168
		::miHoYo::HYG::UserPropertiesHolder_ECBC9E203F563C07* _usedPropertiesDict; // 0x170
		::System::Collections::Generic::List_1<::System::String*>* _slotLayoutList; // 0x178
		::System::Int32 _slotLayoutCount; // 0x180
		::System::Boolean _isSlotLayoutInvalid; // 0x184
		::System::Byte _padding0[0x3];
		::System::Int32 _slotLayoutVersion; // 0x188
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _slotIndexByName; // 0x190
		::Il2CppArray<::System::String*>* _slotNames; // 0x198
		::Il2CppArray<::System::Single>* _slotValues; // 0x1A0
		::Il2CppArray<::System::Boolean>* _slotHasValue; // 0x1A8
		::Il2CppArray<::System::Int32>* _listSlots; // 0x1B0
		::Il2CppArray<::System::Func_2<::miHoYo::HYG::UserPropertiesHolder*, ::System::Single>*>* _listFieldReaders; // 0x1B8
		::System::Boolean _isDictStale; // 0x1C0
		::System::Boolean _CanApplyAnimationProperties_k__BackingField; // 0x1C1
		::System::Byte _padding2[0x6];
		::System::Action_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*>* _onOnDidApplyAnimation; // 0x1C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER__CCTOR_OFFSET))();
		}

		::System::Void SetPropertyValue(::System::String* B2CD6F0768FA5797, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_SETPROPERTYVALUE_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA);
		}

		::System::Int32 GetPropertySlot(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_GETPROPERTYSLOT_OFFSET))(this, B2CD6F0768FA5797);
		}

		::System::Void remove_OnProperValueChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_REMOVE_ONPROPERVALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDidApplyAnimationProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::System::Void RefreshIKPropertiesValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_REFRESHIKPROPERTIESVALUE_OFFSET))(this);
		}

		::System::Void RefreshPropertiesValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_REFRESHPROPERTIESVALUE_OFFSET))(this);
		}

		::System::Boolean TryGetPropertyValue(::System::String* B2CD6F0768FA5797, ::System::Single& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_TRYGETPROPERTYVALUE_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::miHoYo::HYG::UserPropertiesHolder*, ::System::Single>*>* BuildAnimatedFieldReaders()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_2<::miHoYo::HYG::UserPropertiesHolder*, ::System::Single>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_BUILDANIMATEDFIELDREADERS_OFFSET))();
		}

		::System::Void EnsureSlotLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_ENSURESLOTLAYOUT_OFFSET))(this);
		}

		::System::Void add_OnProperValueChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_ADD_ONPROPERVALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LoadSlotValuesFromDict(::System::Collections::Generic::List_1<::System::String*>* FE1D56E8C86DFEB3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_LOADSLOTVALUESFROMDICT_OFFSET))(this, FE1D56E8C86DFEB3);
		}

		::System::Void set_CanApplyAnimationProperties(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_SET_CANAPPLYANIMATIONPROPERTIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FlushSlotValuesToDict()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_FLUSHSLOTVALUESTODICT_OFFSET))(this);
		}

		::System::Boolean RemovePropertyValue(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_REMOVEPROPERTYVALUE_OFFSET))(this, B2CD6F0768FA5797);
		}

		::System::Void RefreshEffData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_REFRESHEFFDATA_OFFSET))(this);
		}

		::System::Void RaiseProperValueChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_RAISEPROPERVALUECHANGED_OFFSET))(this);
		}

		::System::Void ClearOnProperValueChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_CLEARONPROPERVALUECHANGED_OFFSET))(this);
		}

		::System::Void ClearPropertyValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_CLEARPROPERTYVALUES_OFFSET))(this);
		}

		::System::Void AddPropertyValue(::System::String* B2CD6F0768FA5797, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_ADDPROPERTYVALUE_OFFSET))(this, B2CD6F0768FA5797, E195662459BB85EA);
		}

		::System::Int32 AcquireSlotView(::Il2CppArray<::System::Single>*& B8161DEACB687A79, ::Il2CppArray<::System::Boolean>*& E1C702859ADBDDAA)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Single>*&, ::Il2CppArray<::System::Boolean>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_ACQUIRESLOTVIEW_OFFSET))(this, B8161DEACB687A79, E1C702859ADBDDAA);
		}

		::System::Void RebuildSlotLayout()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_REBUILDSLOTLAYOUT_OFFSET))(this);
		}

		::miHoYo::HYG::UserPropertiesHolder_ECBC9E203F563C07* get_UsedPropertiesDict()
		{
			return ((::miHoYo::HYG::UserPropertiesHolder_ECBC9E203F563C07*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_GET_USEDPROPERTIESDICT_OFFSET))(this);
		}

		::System::Void OnValueChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_ONVALUECHANGED_OFFSET))(this);
		}

		::System::Boolean get_CanApplyAnimationProperties()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_GET_CANAPPLYANIMATIONPROPERTIES_OFFSET))(this);
		}

		::miHoYo::HYG::UserPropertiesHolder_ECBC9E203F563C07* get_UsedPropertiesStorage()
		{
			return ((::miHoYo::HYG::UserPropertiesHolder_ECBC9E203F563C07*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_USERPROPERTIESHOLDER_GET_USEDPROPERTIESSTORAGE_OFFSET))(this);
		}
	};
}
