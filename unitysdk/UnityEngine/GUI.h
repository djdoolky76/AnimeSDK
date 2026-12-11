#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/ScaleMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class GUIContent; }
namespace UnityEngine { class GUISkin; }
namespace UnityEngine { class GUIStyle; }
namespace UnityEngine { class GUI_WindowFunction; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }
namespace UnityEngineInternal { class GenericStack; }

#define UNITYENGINE_GUI_BOX_1_OFFSET UNITYSDK_OFFSET(0x150BB550)
#define UNITYENGINE_GUI_BOX_OFFSET UNITYSDK_OFFSET(0x150BAD30)
#define UNITYENGINE_GUI_BUTTON_1_OFFSET UNITYSDK_OFFSET(0x150BBC00)
#define UNITYENGINE_GUI_BUTTON_OFFSET UNITYSDK_OFFSET(0x150BBB30)
#define UNITYENGINE_GUI_CALCULATESCALEDTEXTURERECTS_OFFSET UNITYSDK_OFFSET(0x150BAA70)
#define UNITYENGINE_GUI_CALLWINDOWDELEGATE_OFFSET UNITYSDK_OFFSET(0x150BCBA0)
#define UNITYENGINE_GUI_DOBUTTON_OFFSET UNITYSDK_OFFSET(0x150BCFB0)
#define UNITYENGINE_GUI_DOCONTROL_OFFSET UNITYSDK_OFFSET(0x150BD080)
#define UNITYENGINE_GUI_DOLABEL_OFFSET UNITYSDK_OFFSET(0x150BC8A0)
#define UNITYENGINE_GUI_DOSETSKIN_OFFSET UNITYSDK_OFFSET(0x150BABD0)
#define UNITYENGINE_GUI_DRAWTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x150BB3E0)
#define UNITYENGINE_GUI_DRAWTEXTURE_2_OFFSET UNITYSDK_OFFSET(0x150BBDC0)
#define UNITYENGINE_GUI_DRAWTEXTURE_3_OFFSET UNITYSDK_OFFSET(0x150BBFF0)
#define UNITYENGINE_GUI_DRAWTEXTURE_4_OFFSET UNITYSDK_OFFSET(0x150BC0C0)
#define UNITYENGINE_GUI_DRAWTEXTURE_5_OFFSET UNITYSDK_OFFSET(0x150BB630)
#define UNITYENGINE_GUI_DRAWTEXTURE_6_OFFSET UNITYSDK_OFFSET(0x150BD530)
#define UNITYENGINE_GUI_DRAWTEXTURE_7_OFFSET UNITYSDK_OFFSET(0x150BC070)
#define UNITYENGINE_GUI_DRAWTEXTURE_8_OFFSET UNITYSDK_OFFSET(0x150BBEC0)
#define UNITYENGINE_GUI_DRAWTEXTURE_OFFSET UNITYSDK_OFFSET(0x150BB210)
#define UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150BB810)
#define UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x150BD7B0)
#define UNITYENGINE_GUI_GET_BLENDMATERIAL_OFFSET UNITYSDK_OFFSET(0x150BC800)
#define UNITYENGINE_GUI_GET_BLITMATERIAL_OFFSET UNITYSDK_OFFSET(0x150BB800)
#define UNITYENGINE_GUI_GET_CHANGED_OFFSET UNITYSDK_OFFSET(0x150BBB20)
#define UNITYENGINE_GUI_GET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150BD7A0)
#define UNITYENGINE_GUI_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x150BB390)
#define UNITYENGINE_GUI_GET_CONTENTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150BAA30)
#define UNITYENGINE_GUI_GET_CONTENTCOLOR_OFFSET UNITYSDK_OFFSET(0x150BBAD0)
#define UNITYENGINE_GUI_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x150BC870)
#define UNITYENGINE_GUI_GET_MATRIX_OFFSET UNITYSDK_OFFSET(0x150BC810)
#define UNITYENGINE_GUI_GET_ROUNDEDRECTMATERIAL_OFFSET UNITYSDK_OFFSET(0x150BC7F0)
#define UNITYENGINE_GUI_GET_ROUNDEDRECTWITHCOLORPERBORDERMATERIAL_OFFSET UNITYSDK_OFFSET(0x150BB200)
#define UNITYENGINE_GUI_GET_SCROLLVIEWSTATES_OFFSET UNITYSDK_OFFSET(0x150BAA40)
#define UNITYENGINE_GUI_GET_SKIN_OFFSET UNITYSDK_OFFSET(0x150BA9A0)
#define UNITYENGINE_GUI_GRABMOUSECONTROL_OFFSET UNITYSDK_OFFSET(0x150BA990)
#define UNITYENGINE_GUI_HASMOUSECONTROL_OFFSET UNITYSDK_OFFSET(0x150BAFB0)
#define UNITYENGINE_GUI_LABEL_1_OFFSET UNITYSDK_OFFSET(0x150BB990)
#define UNITYENGINE_GUI_LABEL_2_OFFSET UNITYSDK_OFFSET(0x150BB8E0)
#define UNITYENGINE_GUI_LABEL_OFFSET UNITYSDK_OFFSET(0x150BB820)
#define UNITYENGINE_GUI_RELEASEMOUSECONTROL_OFFSET UNITYSDK_OFFSET(0x150BCB90)
#define UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150BBDB0)
#define UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x150BD860)
#define UNITYENGINE_GUI_SET_CHANGED_OFFSET UNITYSDK_OFFSET(0x150B9D00)
#define UNITYENGINE_GUI_SET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150BD790)
#define UNITYENGINE_GUI_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x150BD800)
#define UNITYENGINE_GUI_SET_CONTENTCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150BC890)
#define UNITYENGINE_GUI_SET_CONTENTCOLOR_OFFSET UNITYSDK_OFFSET(0x150BD830)
#define UNITYENGINE_GUI_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x150BC880)
#define UNITYENGINE_GUI_SET_MATRIX_OFFSET UNITYSDK_OFFSET(0x150BD890)
#define UNITYENGINE_GUI_SET_NEXTSCROLLSTEPTIME_OFFSET UNITYSDK_OFFSET(0x150BCF80)
#define UNITYENGINE_GUI_SET_SKIN_OFFSET UNITYSDK_OFFSET(0x150B9C70)
#define UNITYENGINE_GUI__CCTOR_OFFSET UNITYSDK_OFFSET(0x150BAFC0)

namespace UnityEngine
{
	inline static constexpr unsigned int GUI_TypeDefinitionIndex = 59741;

	class GUI : public ::System::Object
	{
	public:
		static ::UnityEngineInternal::GenericStack** StaticGet__scrollViewStates_k__BackingField()
		{
			return (::UnityEngineInternal::GenericStack**)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0x2A598, 2);
		}
		static ::UnityEngine::GUISkin** StaticGet_s_Skin()
		{
			return (::UnityEngine::GUISkin**)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0x2A5A0, 2);
		}
		static ::System::Int32* StaticGet_s_SliderHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC8C8, 1);
		}
		static ::System::Int32* StaticGet_s_ScrollviewHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC8CC, 1);
		}
		static ::System::Int32* StaticGet_s_HotTextField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC8D0, 1);
		}
		static ::System::DateTime* StaticGet__nextScrollStepTime_k__BackingField()
		{
			return (::System::DateTime*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC8D8, 1);
		}
		static ::UnityEngine::Rect* StaticGet_s_ToolTipRect()
		{
			return (::UnityEngine::Rect*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC8E0, 1);
		}
		static ::System::Int32* StaticGet_s_ToggleHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC8F0, 1);
		}
		static ::System::Int32* StaticGet_s_BoxHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC8F4, 1);
		}
		static ::System::Int32* StaticGet_s_RepeatButtonHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC8F8, 1);
		}
		static ::System::Int32* StaticGet_s_ButonHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC8FC, 1);
		}
		static ::System::Int32* StaticGet_s_ButtonGridHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC900, 1);
		}
		static ::System::Int32* StaticGet_s_BeginGroupHash()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GUI_TypeDefinitionIndex)->GetStaticField(0xC904, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI__CCTOR_OFFSET))();
		}

		static ::System::Void GrabMouseControl(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GRABMOUSECONTROL_OFFSET))(F91819856C862CCF);
		}

		static ::UnityEngine::GUISkin* get_skin()
		{
			return ((::UnityEngine::GUISkin*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_SKIN_OFFSET))();
		}

		static ::System::Void get_contentColor_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_CONTENTCOLOR_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::UnityEngineInternal::GenericStack* get_scrollViewStates()
		{
			return ((::UnityEngineInternal::GenericStack*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_SCROLLVIEWSTATES_OFFSET))();
		}

		static ::System::Boolean CalculateScaledTextureRects(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::ScaleMode A34096280C159720, ::System::Single F1740CEB72E286F5, ::UnityEngine::Rect& E6293F223E68A145, ::UnityEngine::Rect& F161637F0DA3D3C7)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rect, ::UnityEngine::ScaleMode, ::System::Single, ::UnityEngine::Rect&, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_CALCULATESCALEDTEXTURERECTS_OFFSET))(E9B0D312D0999C8E, A34096280C159720, F1740CEB72E286F5, E6293F223E68A145, F161637F0DA3D3C7);
		}

		static ::System::Void set_skin(::UnityEngine::GUISkin* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::GUISkin*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_SKIN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Box(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_BOX_OFFSET))(E9B0D312D0999C8E, EE7BAD7D08F5004D, BF5A4BA0841CCB5A);
		}

		static ::System::Boolean HasMouseControl(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_HASMOUSECONTROL_OFFSET))(F91819856C862CCF);
		}

		static ::UnityEngine::Material* get_roundedRectWithColorPerBorderMaterial()
		{
			return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_ROUNDEDRECTWITHCOLORPERBORDERMATERIAL_OFFSET))();
		}

		static ::System::Void DrawTexture(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::Texture* A2276350E3AA26F4, ::UnityEngine::ScaleMode A34096280C159720, ::System::Boolean FF0F8EAABE797420, ::System::Single F1740CEB72E286F5)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DRAWTEXTURE_OFFSET))(E9B0D312D0999C8E, A2276350E3AA26F4, A34096280C159720, FF0F8EAABE797420, F1740CEB72E286F5);
		}

		static ::System::Void Box_1(::UnityEngine::Rect E9B0D312D0999C8E, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_BOX_1_OFFSET))(E9B0D312D0999C8E, A2844BA7B3ADC246);
		}

		static ::System::Void DrawTexture_1(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::Texture* A2276350E3AA26F4, ::UnityEngine::ScaleMode A34096280C159720, ::System::Boolean FF0F8EAABE797420, ::System::Single F1740CEB72E286F5, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single A38F2DE48FCFFAB2, ::System::Single E428F4AACE80ECB5)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DRAWTEXTURE_1_OFFSET))(E9B0D312D0999C8E, A2276350E3AA26F4, A34096280C159720, FF0F8EAABE797420, F1740CEB72E286F5, E82EDB15B6C516A7, A38F2DE48FCFFAB2, E428F4AACE80ECB5);
		}

		static ::System::Void set_changed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_CHANGED_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Material* get_blitMaterial()
		{
			return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_BLITMATERIAL_OFFSET))();
		}

		static ::System::Void get_backgroundColor_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void Label(::UnityEngine::Rect E9B0D312D0999C8E, ::System::String* A2844BA7B3ADC246, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::System::String*, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_LABEL_OFFSET))(E9B0D312D0999C8E, A2844BA7B3ADC246, BF5A4BA0841CCB5A);
		}

		static ::System::Void Label_1(::UnityEngine::Rect E9B0D312D0999C8E, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_LABEL_1_OFFSET))(E9B0D312D0999C8E, A2844BA7B3ADC246);
		}

		static ::System::Void DoSetSkin(::UnityEngine::GUISkin* AE4176200E38238F)
		{
			return ((::System::Void(*)(::UnityEngine::GUISkin*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DOSETSKIN_OFFSET))(AE4176200E38238F);
		}

		static ::UnityEngine::Color get_contentColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_CONTENTCOLOR_OFFSET))();
		}

		static ::System::Boolean get_changed()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_CHANGED_OFFSET))();
		}

		static ::System::Boolean Button(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_BUTTON_OFFSET))(E9B0D312D0999C8E, EE7BAD7D08F5004D, BF5A4BA0841CCB5A);
		}

		static ::System::Void set_backgroundColor_Injected(::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_INJECTED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void DrawTexture_2(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::Texture* A2276350E3AA26F4, ::UnityEngine::ScaleMode A34096280C159720, ::System::Boolean FF0F8EAABE797420, ::System::Single F1740CEB72E286F5, ::UnityEngine::Color E82EDB15B6C516A7, ::UnityEngine::Vector4 A518D8BA26EF3F5E, ::UnityEngine::Vector4 FB349A6B3396EC86)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DRAWTEXTURE_2_OFFSET))(E9B0D312D0999C8E, A2276350E3AA26F4, A34096280C159720, FF0F8EAABE797420, F1740CEB72E286F5, E82EDB15B6C516A7, A518D8BA26EF3F5E, FB349A6B3396EC86);
		}

		static ::System::Void DrawTexture_3(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::Texture* A2276350E3AA26F4, ::UnityEngine::ScaleMode A34096280C159720)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DRAWTEXTURE_3_OFFSET))(E9B0D312D0999C8E, A2276350E3AA26F4, A34096280C159720);
		}

		static ::System::Void DrawTexture_4(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::Texture* A2276350E3AA26F4, ::UnityEngine::ScaleMode A34096280C159720, ::System::Boolean FF0F8EAABE797420, ::System::Single F1740CEB72E286F5, ::UnityEngine::Color AB341C619A8C7054, ::UnityEngine::Color EE0F749FC0B757EA, ::UnityEngine::Color F075AE9BA0F7095B, ::UnityEngine::Color F7CF9C0E390985F9, ::UnityEngine::Vector4 A518D8BA26EF3F5E, ::UnityEngine::Vector4 FB349A6B3396EC86, ::System::Boolean BF313A6FA16FEB65)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DRAWTEXTURE_4_OFFSET))(E9B0D312D0999C8E, A2276350E3AA26F4, A34096280C159720, FF0F8EAABE797420, F1740CEB72E286F5, AB341C619A8C7054, EE0F749FC0B757EA, F075AE9BA0F7095B, F7CF9C0E390985F9, A518D8BA26EF3F5E, FB349A6B3396EC86, BF313A6FA16FEB65);
		}

		static ::UnityEngine::Matrix4x4 get_matrix()
		{
			return ((::UnityEngine::Matrix4x4(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_MATRIX_OFFSET))();
		}

		static ::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_ENABLED_OFFSET))();
		}

		static ::System::Void set_enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_ENABLED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_contentColor_Injected(::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_CONTENTCOLOR_INJECTED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void DrawTexture_5(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::Texture* A2276350E3AA26F4, ::UnityEngine::ScaleMode A34096280C159720, ::System::Boolean FF0F8EAABE797420, ::System::Single F1740CEB72E286F5, ::UnityEngine::Color E82EDB15B6C516A7, ::UnityEngine::Vector4 A518D8BA26EF3F5E, ::System::Single E428F4AACE80ECB5)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DRAWTEXTURE_5_OFFSET))(E9B0D312D0999C8E, A2276350E3AA26F4, A34096280C159720, FF0F8EAABE797420, F1740CEB72E286F5, E82EDB15B6C516A7, A518D8BA26EF3F5E, E428F4AACE80ECB5);
		}

		static ::System::Void DoLabel(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DOLABEL_OFFSET))(E9B0D312D0999C8E, EE7BAD7D08F5004D, BF5A4BA0841CCB5A);
		}

		static ::System::Void ReleaseMouseControl()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_RELEASEMOUSECONTROL_OFFSET))();
		}

		static ::System::Void CallWindowDelegate(::UnityEngine::GUI_WindowFunction* FED501E57977C463, ::System::Int32 F91819856C862CCF, ::System::Int32 EA0E01588DCFF196, ::UnityEngine::GUISkin* BA9477164EEEF58F, ::System::Int32 B00AD1B3858B66A0, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Void(*)(::UnityEngine::GUI_WindowFunction*, ::System::Int32, ::System::Int32, ::UnityEngine::GUISkin*, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_CALLWINDOWDELEGATE_OFFSET))(FED501E57977C463, F91819856C862CCF, EA0E01588DCFF196, BA9477164EEEF58F, B00AD1B3858B66A0, A3E33A54D93E6797, FD358CE667466C93, BF5A4BA0841CCB5A);
		}

		static ::System::Void set_nextScrollStepTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::DateTime))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_NEXTSCROLLSTEPTIME_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Material* get_blendMaterial()
		{
			return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_BLENDMATERIAL_OFFSET))();
		}

		static ::System::Boolean DoButton(::UnityEngine::Rect E9B0D312D0999C8E, ::System::Int32 F91819856C862CCF, ::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DOBUTTON_OFFSET))(E9B0D312D0999C8E, F91819856C862CCF, EE7BAD7D08F5004D, BF5A4BA0841CCB5A);
		}

		static ::System::Void DrawTexture_6(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::Texture* A2276350E3AA26F4)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DRAWTEXTURE_6_OFFSET))(E9B0D312D0999C8E, A2276350E3AA26F4);
		}

		static ::System::Boolean DoControl(::UnityEngine::Rect E9B0D312D0999C8E, ::System::Int32 F91819856C862CCF, ::System::Boolean A2CF966D04ED3515, ::System::Boolean A8A1544333B5A46D, ::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rect, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DOCONTROL_OFFSET))(E9B0D312D0999C8E, F91819856C862CCF, A2CF966D04ED3515, A8A1544333B5A46D, EE7BAD7D08F5004D, BF5A4BA0841CCB5A);
		}

		static ::System::Void set_color_Injected(::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_COLOR_INJECTED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean Button_1(::UnityEngine::Rect E9B0D312D0999C8E, ::System::Int32 F91819856C862CCF, ::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rect, ::System::Int32, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_BUTTON_1_OFFSET))(E9B0D312D0999C8E, F91819856C862CCF, EE7BAD7D08F5004D, BF5A4BA0841CCB5A);
		}

		static ::UnityEngine::Color get_color()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_COLOR_OFFSET))();
		}

		static ::System::Void DrawTexture_7(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::Texture* A2276350E3AA26F4, ::UnityEngine::ScaleMode A34096280C159720, ::System::Boolean FF0F8EAABE797420)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DRAWTEXTURE_7_OFFSET))(E9B0D312D0999C8E, A2276350E3AA26F4, A34096280C159720, FF0F8EAABE797420);
		}

		static ::System::Void Label_2(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::GUIContent* EE7BAD7D08F5004D, ::UnityEngine::GUIStyle* BF5A4BA0841CCB5A)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_LABEL_2_OFFSET))(E9B0D312D0999C8E, EE7BAD7D08F5004D, BF5A4BA0841CCB5A);
		}

		static ::System::Void DrawTexture_8(::UnityEngine::Rect E9B0D312D0999C8E, ::UnityEngine::Texture* A2276350E3AA26F4, ::UnityEngine::ScaleMode A34096280C159720, ::System::Boolean FF0F8EAABE797420, ::System::Single F1740CEB72E286F5, ::UnityEngine::Color E82EDB15B6C516A7, ::UnityEngine::Vector4 A518D8BA26EF3F5E, ::UnityEngine::Vector4 FB349A6B3396EC86, ::System::Boolean BF313A6FA16FEB65)
		{
			return ((::System::Void(*)(::UnityEngine::Rect, ::UnityEngine::Texture*, ::UnityEngine::ScaleMode, ::System::Boolean, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_DRAWTEXTURE_8_OFFSET))(E9B0D312D0999C8E, A2276350E3AA26F4, A34096280C159720, FF0F8EAABE797420, F1740CEB72E286F5, E82EDB15B6C516A7, A518D8BA26EF3F5E, FB349A6B3396EC86, BF313A6FA16FEB65);
		}

		static ::UnityEngine::Material* get_roundedRectMaterial()
		{
			return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_ROUNDEDRECTMATERIAL_OFFSET))();
		}

		static ::UnityEngine::Color get_backgroundColor()
		{
			return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_BACKGROUNDCOLOR_OFFSET))();
		}

		static ::System::Void set_color(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_COLOR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_contentColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_CONTENTCOLOR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void get_color_Injected(::UnityEngine::Color& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_GET_COLOR_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void set_backgroundColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_BACKGROUNDCOLOR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_matrix(::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_GUI_SET_MATRIX_OFFSET))(E195662459BB85EA);
		}
	};
}
