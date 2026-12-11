#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"

class FE041AD92262E4CB_FA8EF854AD50F081;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Action_5; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI { class Toggle; }

#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_APPENDLOG_OFFSET UNITYSDK_OFFSET(0x9AB3C40)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_BIND_OFFSET UNITYSDK_OFFSET(0x9AB4E10)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_BUILDUI_OFFSET UNITYSDK_OFFSET(0x9AB4F10)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATEBUTTON_OFFSET UNITYSDK_OFFSET(0x9AB1F10)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATEINPUT_OFFSET UNITYSDK_OFFSET(0x9AB4580)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATEPANEL_OFFSET UNITYSDK_OFFSET(0x9AB6F40)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATESCROLL_OFFSET UNITYSDK_OFFSET(0x9AB71D0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATETEXT_OFFSET UNITYSDK_OFFSET(0x9AB2600)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATETOGGLEROW_OFFSET UNITYSDK_OFFSET(0x9AB8240)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_ENSUREEVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x9AB37A0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_GETDEFAULTFONT_OFFSET UNITYSDK_OFFSET(0x9AB12C0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_NOTIFYRECORDADDED_OFFSET UNITYSDK_OFFSET(0x9AB3A60)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_ONSENDFROMLIST_OFFSET UNITYSDK_OFFSET(0x9AB4990)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_ONSENDINDETAIL_OFFSET UNITYSDK_OFFSET(0x9AB6AC0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_REFRESHDETAILLEFT_OFFSET UNITYSDK_OFFSET(0x9AB29F0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_REFRESHLIST_OFFSET UNITYSDK_OFFSET(0x9AB1920)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_RESETSCROLL_OFFSET UNITYSDK_OFFSET(0x9AB1220)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0x9AB4D70)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETONCLEARACTION_OFFSET UNITYSDK_OFFSET(0x9AB7FE0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETONSTOPACTION_OFFSET UNITYSDK_OFFSET(0x9AB8080)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETRECORDINGSTATE_OFFSET UNITYSDK_OFFSET(0x9AB8120)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0x9AB4220)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SHOWDETAIL_OFFSET UNITYSDK_OFFSET(0x9AB7D20)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_TITLEFORRECORD_OFFSET UNITYSDK_OFFSET(0x9AB34F0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_UPDATEDETAILLEFTSELECTIONCOLORS_OFFSET UNITYSDK_OFFSET(0x9AB31E0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_UPDATERECBUTTONVISUAL_OFFSET UNITYSDK_OFFSET(0x9AB3E70)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_1_OFFSET UNITYSDK_OFFSET(0x9AB18F0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_2_OFFSET UNITYSDK_OFFSET(0x9AB3E40)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_3_OFFSET UNITYSDK_OFFSET(0x9AB4210)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_4_OFFSET UNITYSDK_OFFSET(0x9AB4170)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_5_OFFSET UNITYSDK_OFFSET(0x9AB3470)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_6_OFFSET UNITYSDK_OFFSET(0x9AB81D0)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__CTOR_OFFSET UNITYSDK_OFFSET(0x9AB4370)
#define MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__SHOWDETAIL_B__23_0_OFFSET UNITYSDK_OFFSET(0x9AB34B0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetReqOverlayUGUI_TypeDefinitionIndex = 2282;

	class NetReqOverlayUGUI : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Font** StaticGet__cachedFont()
		{
			return (::UnityEngine::Font**)Il2CppClass::FromTypeDefinitionIndex(NetReqOverlayUGUI_TypeDefinitionIndex)->GetStaticField(0x8D20, 2);
		}
		::System::Boolean _visible; // 0x20
		::System::Byte _padding0[0x7];
		::System::Func_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>>*>* _getList; // 0x28
		::System::Action* _onDeleteSelected; // 0x30
		::System::Action* _onClearAll; // 0x38
		::System::Action_1<::System::Collections::Generic::List_1<::System::Int32>*>* _onEnterDetail; // 0x40
		::System::Action_5<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Object*, ::System::String*>>*, ::System::Int32, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::Action*>* _sendBatch; // 0x48
		::UnityEngine::GameObject* _root; // 0x50
		::UnityEngine::RectTransform* _frame; // 0x58
		::UnityEngine::RectTransform* _listPanel; // 0x60
		::UnityEngine::RectTransform* _detailPanel; // 0x68
		::UnityEngine::UI::Button* _panelRecBtn; // 0x70
		::UnityEngine::RectTransform* _listContent; // 0x78
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::UnityEngine::UI::Toggle*, ::System::Int32>>* _listToggles; // 0x80
		::UnityEngine::RectTransform* _detailLeftContent; // 0x88
		::System::Collections::Generic::List_1<::System::ValueTuple_3<::System::Object*, ::System::String*, ::System::String*>>* _detailItems; // 0x90
		::System::Int32 _detailIndex; // 0x98
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::UI::Button*>* _detailLeftButtons; // 0xA0
		::UnityEngine::UI::InputField* _jsonInput; // 0xA8
		::UnityEngine::UI::InputField* _timesInput; // 0xB0
		::UnityEngine::UI::InputField* _intervalInput; // 0xB8
		::UnityEngine::UI::Text* _logText; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__CTOR_OFFSET))(this);
		}

		::System::Void ResetScroll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_RESETSCROLL_OFFSET))(this);
		}

		static ::UnityEngine::Font* GetDefaultFont()
		{
			return ((::UnityEngine::Font*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_GETDEFAULTFONT_OFFSET))();
		}

		::System::Void _BuildUI_b__29_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_1_OFFSET))(this);
		}

		::UnityEngine::UI::Button* CreateButton(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* A2844BA7B3ADC246, ::System::Action* FAB65F6CDEBC3357, ::System::Nullable_1<::UnityEngine::Vector2> F5FE70D640171527, ::System::Nullable_1<::UnityEngine::Vector2> EBF2D55BBD8CA57D, ::System::Nullable_1<::UnityEngine::Vector2> F0C4195D45FF4AC5, ::System::Nullable_1<::UnityEngine::Vector2> B553900413384BE8)
		{
			return ((::UnityEngine::UI::Button*(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*, ::System::Action*, ::System::Nullable_1<::UnityEngine::Vector2>, ::System::Nullable_1<::UnityEngine::Vector2>, ::System::Nullable_1<::UnityEngine::Vector2>, ::System::Nullable_1<::UnityEngine::Vector2>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATEBUTTON_OFFSET))(this, EF161BAA3C9EB0E2, A2844BA7B3ADC246, FAB65F6CDEBC3357, F5FE70D640171527, EBF2D55BBD8CA57D, F0C4195D45FF4AC5, B553900413384BE8);
		}

		::System::Void RefreshDetailLeft()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_REFRESHDETAILLEFT_OFFSET))(this);
		}

		::System::Void _BuildUI_b__29_5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_5_OFFSET))(this);
		}

		::System::ValueTuple_3<::System::Object*, ::System::String*, ::System::String*> _ShowDetail_b__23_0(::FE041AD92262E4CB_FA8EF854AD50F081* AE218F7B6DB3A24C)
		{
			return ((::System::ValueTuple_3<::System::Object*, ::System::String*, ::System::String*>(*)(::PVOID, ::FE041AD92262E4CB_FA8EF854AD50F081*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__SHOWDETAIL_B__23_0_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Void EnsureEventSystem()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_ENSUREEVENTSYSTEM_OFFSET))();
		}

		::System::Void NotifyRecordAdded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_NOTIFYRECORDADDED_OFFSET))(this);
		}

		::System::Void AppendLog(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_APPENDLOG_OFFSET))(this, FE365B8C6E97B6BF);
		}

		::System::Void _BuildUI_b__29_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_2_OFFSET))(this);
		}

		::System::Void UpdateRecButtonVisual(::System::Boolean A53B90602E9DF364)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_UPDATERECBUTTONVISUAL_OFFSET))(this, A53B90602E9DF364);
		}

		::System::Void _BuildUI_b__29_4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_4_OFFSET))(this);
		}

		::System::Void _BuildUI_b__29_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_3_OFFSET))(this);
		}

		::UnityEngine::UI::InputField* CreateInput(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::UnityEngine::Vector2 F5FE70D640171527, ::UnityEngine::Vector2 EBF2D55BBD8CA57D, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::UnityEngine::Vector2 B553900413384BE8)
		{
			return ((::UnityEngine::UI::InputField*(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATEINPUT_OFFSET))(this, EF161BAA3C9EB0E2, F5FE70D640171527, EBF2D55BBD8CA57D, F0C4195D45FF4AC5, B553900413384BE8);
		}

		::System::Void OnSendFromList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_ONSENDFROMLIST_OFFSET))(this);
		}

		::System::Void SetVisible(::System::Boolean EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETVISIBLE_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void SetDataProvider(::System::Func_1<::System::Collections::Generic::List_1<::System::String*>*>* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETDATAPROVIDER_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void Bind(::System::Func_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>>*>* B16160AAFE2DF6E0, ::System::Action* F289BA27D548F41E, ::System::Action* B61A695328132D87, ::System::Action_1<::System::Collections::Generic::List_1<::System::Int32>*>* B814B6944643E8E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>>*>*, ::System::Action*, ::System::Action*, ::System::Action_1<::System::Collections::Generic::List_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_BIND_OFFSET))(this, B16160AAFE2DF6E0, F289BA27D548F41E, B61A695328132D87, B814B6944643E8E6);
		}

		::System::Void OnSendInDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_ONSENDINDETAIL_OFFSET))(this);
		}

		::UnityEngine::RectTransform* CreatePanel(::UnityEngine::RectTransform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector2 F5FE70D640171527, ::UnityEngine::Vector2 EBF2D55BBD8CA57D)
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::String*, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATEPANEL_OFFSET))(this, EF161BAA3C9EB0E2, E72BDBB74FF9E4A2, F5FE70D640171527, EBF2D55BBD8CA57D);
		}

		::System::ValueTuple_2<::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*> CreateScroll(::UnityEngine::RectTransform* EF161BAA3C9EB0E2, ::UnityEngine::RectTransform*& EE7BAD7D08F5004D)
		{
			return ((::System::ValueTuple_2<::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*>(*)(::PVOID, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATESCROLL_OFFSET))(this, EF161BAA3C9EB0E2, EE7BAD7D08F5004D);
		}

		::System::Void ShowDetail(::System::Collections::Generic::List_1<::System::Object*>* BC691CF8F3179009, ::System::Action_5<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Object*, ::System::String*>>*, ::System::Int32, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::Action*>* AAAAFA32A979D801)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Action_5<::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Object*, ::System::String*>>*, ::System::Int32, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::Action*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SHOWDETAIL_OFFSET))(this, BC691CF8F3179009, AAAAFA32A979D801);
		}

		::System::Void SetOnClearAction(::System::Action* F53F5412795EE9E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETONCLEARACTION_OFFSET))(this, F53F5412795EE9E0);
		}

		::System::Void BuildUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_BUILDUI_OFFSET))(this);
		}

		::UnityEngine::UI::Text* CreateText(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* B672955B96487E21)
		{
			return ((::UnityEngine::UI::Text*(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATETEXT_OFFSET))(this, EF161BAA3C9EB0E2, B672955B96487E21);
		}

		::System::Void SetOnStopAction(::System::Action* F53F5412795EE9E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETONSTOPACTION_OFFSET))(this, F53F5412795EE9E0);
		}

		::System::Void SetRecordingState(::System::Boolean E0A452F8CC55D449)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_SETRECORDINGSTATE_OFFSET))(this, E0A452F8CC55D449);
		}

		::System::Void _BuildUI_b__29_6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI__BUILDUI_B__29_6_OFFSET))(this);
		}

		::UnityEngine::UI::Toggle* CreateToggleRow(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::FE041AD92262E4CB_FA8EF854AD50F081* AF6C613368DD3B15, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UI::Toggle*(*)(::PVOID, ::UnityEngine::Transform*, ::FE041AD92262E4CB_FA8EF854AD50F081*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_CREATETOGGLEROW_OFFSET))(this, EF161BAA3C9EB0E2, AF6C613368DD3B15, A49D34EC4D431153);
		}

		::System::Void UpdateDetailLeftSelectionColors()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_UPDATEDETAILLEFTSELECTIONCOLORS_OFFSET))(this);
		}

		::System::String* TitleForRecord(::FE041AD92262E4CB_FA8EF854AD50F081* AE218F7B6DB3A24C)
		{
			return ((::System::String*(*)(::PVOID, ::FE041AD92262E4CB_FA8EF854AD50F081*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_TITLEFORRECORD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETREQOVERLAYUGUI_REFRESHLIST_OFFSET))(this);
		}
	};
}
