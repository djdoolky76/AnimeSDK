#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LWGUI/Runtime/LwguiGradient/LwguiGradient_ChannelMask.h"
#include "unitysdk/LWGUI/Runtime/LwguiGradient/LwguiGradient_GradientTimeRange.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ColorSpace.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Texture2D; }

#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_ADDKEYS_OFFSET UNITYSDK_OFFSET(0x13D022D0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_ADDKEY_OFFSET UNITYSDK_OFFSET(0x13D02360)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_CHANNELINDEXTOMASK_OFFSET UNITYSDK_OFFSET(0x13D03E80)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x13D04660)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_CONVERTCOLORSPACEWITHOUTCOPY_OFFSET UNITYSDK_OFFSET(0x13D037F0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x13D03FD0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13D02250)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_ENSUREPIXELCACHE_OFFSET UNITYSDK_OFFSET(0x13D04E40)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_EVALUATE_OFFSET UNITYSDK_OFFSET(0x13D025B0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_FILLPIXELSNONALLOC_OFFSET UNITYSDK_OFFSET(0x13D01CC0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_FROMGRADIENT_OFFSET UNITYSDK_OFFSET(0x13D01280)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GETPIXELS_1_OFFSET UNITYSDK_OFFSET(0x13D05040)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GETPIXELS_OFFSET UNITYSDK_OFFSET(0x13D01C60)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GETPREVIEWRAMPTEXTURE_OFFSET UNITYSDK_OFFSET(0x13D05170)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GETVALUEBASEDHASHCODE_OFFSET UNITYSDK_OFFSET(0x13CFE340)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0x13D04EF0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_BLACK_OFFSET UNITYSDK_OFFSET(0x13D04F70)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_BLUECURVE_OFFSET UNITYSDK_OFFSET(0x13D03E90)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_BLUE_OFFSET UNITYSDK_OFFSET(0x13D01DE0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_CYAN_OFFSET UNITYSDK_OFFSET(0x13D04580)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_DEFAULTCURVE_OFFSET UNITYSDK_OFFSET(0x13D02190)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_GAMMA_OFFSET UNITYSDK_OFFSET(0x13D05DB0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_GRAY_OFFSET UNITYSDK_OFFSET(0x13D03F00)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_GREENCURVE_OFFSET UNITYSDK_OFFSET(0x13D04CA0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_GREEN_OFFSET UNITYSDK_OFFSET(0x13D02F60)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_LINEAR_OFFSET UNITYSDK_OFFSET(0x13D03790)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_MAGENTA_OFFSET UNITYSDK_OFFSET(0x13D04BC0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_RAWCURVES_OFFSET UNITYSDK_OFFSET(0x13D01EB0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_REDCURVE_OFFSET UNITYSDK_OFFSET(0x13D02EB0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_RED_OFFSET UNITYSDK_OFFSET(0x13D04AF0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_WHITE_OFFSET UNITYSDK_OFFSET(0x13D02F30)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_YELLOW_OFFSET UNITYSDK_OFFSET(0x13D00C20)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_HASCHANNELMASK_OFFSET UNITYSDK_OFFSET(0x13D02F20)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_ISCHANNELINDEXINMASK_OFFSET UNITYSDK_OFFSET(0x13D02240)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SETCURVE_OFFSET UNITYSDK_OFFSET(0x13D02C80)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SETLINEARTANGENTMODE_OFFSET UNITYSDK_OFFSET(0x13D01B20)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SETRGBACURVES_OFFSET UNITYSDK_OFFSET(0x13D03030)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_ALPHACURVE_OFFSET UNITYSDK_OFFSET(0x13D04C90)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_BLUECURVE_OFFSET UNITYSDK_OFFSET(0x13D04E30)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_GREENCURVE_OFFSET UNITYSDK_OFFSET(0x13D04650)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_RAWCURVES_OFFSET UNITYSDK_OFFSET(0x13D04F60)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_REDCURVE_OFFSET UNITYSDK_OFFSET(0x13D02C70)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_TOGRADIENT_OFFSET UNITYSDK_OFFSET(0x13D053C0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D04D10)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D01880)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D03490)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D00C10)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_4_OFFSET UNITYSDK_OFFSET(0x13D037E0)
#define LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x13D00CF0)

namespace LWGUI::Runtime::LwguiGradient
{
	inline static constexpr unsigned int LwguiGradient_TypeDefinitionIndex = 61457;

	class LwguiGradient : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Color>** StaticGet__pixelsCache()
		{
			return (::Il2CppArray<::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(LwguiGradient_TypeDefinitionIndex)->GetStaticField(0x22D10, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_channelNames()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(LwguiGradient_TypeDefinitionIndex)->GetStaticField(0x22D18, 2);
		}
		static ::Il2CppArray<::UnityEngine::Color>** StaticGet_channelColors()
		{
			return (::Il2CppArray<::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(LwguiGradient_TypeDefinitionIndex)->GetStaticField(0x22D20, 2);
		}
		static ::System::Int32* StaticGet__pixelsCacheWidth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LwguiGradient_TypeDefinitionIndex)->GetStaticField(0x9E70, 1);
		}
		static ::System::Int32* StaticGet__pixelsCacheHeight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LwguiGradient_TypeDefinitionIndex)->GetStaticField(0x9E74, 1);
		}
		::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* _curves; // 0x10

		::System::Void _ctor(::Il2CppArray<::UnityEngine::Color>* F9854C9EC14173F7, ::Il2CppArray<::System::Single>* F1D308116C350D46)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Color>*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_OFFSET))(this, F9854C9EC14173F7, F1D308116C350D46);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::Il2CppArray<::UnityEngine::Keyframe>* B5B009C02E580B9F)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Keyframe>*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_2_OFFSET))(this, B5B009C02E580B9F);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_3(::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* B435FAFF0DB1B9D3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_3_OFFSET))(this, B435FAFF0DB1B9D3);
		}

		::System::Void _ctor_4(::LWGUI::Runtime::LwguiGradient::LwguiGradient* FB7E3A88246FD4A5)
		{
			return ((::System::Void(*)(::PVOID, ::LWGUI::Runtime::LwguiGradient::LwguiGradient*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT__CTOR_4_OFFSET))(this, FB7E3A88246FD4A5);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_yellow()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_YELLOW_OFFSET))();
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* FromGradient(::UnityEngine::Gradient* F92D9A62297C1E37)
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)(::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_FROMGRADIENT_OFFSET))(F92D9A62297C1E37);
		}

		::Il2CppArray<::UnityEngine::Color>* GetPixels(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057)
		{
			return ((::Il2CppArray<::UnityEngine::Color>*(*)(::PVOID, ::System::Int32, ::System::Int32, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GETPIXELS_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, B5E077604A26A057);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_blue()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_BLUE_OFFSET))();
		}

		::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* get_rawCurves()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_RAWCURVES_OFFSET))(this);
		}

		static ::System::Boolean IsChannelIndexInMask(::System::Int32 EB0C25D2BE3D239B, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057)
		{
			return ((::System::Boolean(*)(::System::Int32, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_ISCHANNELINDEXINMASK_OFFSET))(EB0C25D2BE3D239B, B5E077604A26A057);
		}

		::System::Int32 GetValueBasedHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GETVALUEBASEDHASHCODE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_DISPOSE_OFFSET))(this);
		}

		::System::Void AddKeys(::Il2CppArray<::UnityEngine::Keyframe>* B5B009C02E580B9F, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Keyframe>*, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_ADDKEYS_OFFSET))(this, B5B009C02E580B9F, B5E077604A26A057);
		}

		::System::Void FillPixelsNonAlloc(::Il2CppArray<::UnityEngine::Color>* BB05D173188559F3, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, ::System::Int32, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_FILLPIXELSNONALLOC_OFFSET))(this, BB05D173188559F3, A3E33A54D93E6797, FD358CE667466C93, B5E077604A26A057);
		}

		::System::Void set_redCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_REDCURVE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::AnimationCurve* get_redCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_REDCURVE_OFFSET))(this);
		}

		::System::Void AddKey(::UnityEngine::Keyframe A4976DFCF4542F84, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_ADDKEY_OFFSET))(this, A4976DFCF4542F84, B5E077604A26A057);
		}

		::System::Void SetLinearTangentMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SETLINEARTANGENTMODE_OFFSET))(this);
		}

		static ::System::Boolean HasChannelMask(::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask E0DF834BD4B46DA2, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask F7293E2F0CBE4D56)
		{
			return ((::System::Boolean(*)(::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_HASCHANNELMASK_OFFSET))(E0DF834BD4B46DA2, F7293E2F0CBE4D56);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_white()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_WHITE_OFFSET))();
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_green()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_GREEN_OFFSET))();
		}

		::System::Void SetRgbaCurves(::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* B435FAFF0DB1B9D3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SETRGBACURVES_OFFSET))(this, B435FAFF0DB1B9D3);
		}

		::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_linear()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_LINEAR_OFFSET))(this);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask ChannelIndexToMask(::System::Int32 EB0C25D2BE3D239B)
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask(*)(::System::Int32))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_CHANNELINDEXTOMASK_OFFSET))(EB0C25D2BE3D239B);
		}

		::UnityEngine::AnimationCurve* get_blueCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_BLUECURVE_OFFSET))(this);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_gray()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_GRAY_OFFSET))();
		}

		::System::Void DeepCopyFrom(::LWGUI::Runtime::LwguiGradient::LwguiGradient* FB7E3A88246FD4A5)
		{
			return ((::System::Void(*)(::PVOID, ::LWGUI::Runtime::LwguiGradient::LwguiGradient*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_DEEPCOPYFROM_OFFSET))(this, FB7E3A88246FD4A5);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_cyan()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_CYAN_OFFSET))();
		}

		::System::Void set_greenCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_GREENCURVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057)
		{
			return ((::System::Void(*)(::PVOID, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_CLEAR_OFFSET))(this, B5E077604A26A057);
		}

		::UnityEngine::Color Evaluate(::System::Single E593720934ACDA9A, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_GradientTimeRange B160B831C7E5D49A)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::Single, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_GradientTimeRange))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_EVALUATE_OFFSET))(this, E593720934ACDA9A, B5E077604A26A057, B160B831C7E5D49A);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_red()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_RED_OFFSET))();
		}

		::System::Void SetCurve(::UnityEngine::AnimationCurve* FF7CBD80374EBF06, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SETCURVE_OFFSET))(this, FF7CBD80374EBF06, B5E077604A26A057);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_magenta()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_MAGENTA_OFFSET))();
		}

		::System::Void set_alphaCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_ALPHACURVE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::AnimationCurve* get_greenCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_GREENCURVE_OFFSET))(this);
		}

		static ::UnityEngine::AnimationCurve* get_defaultCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_DEFAULTCURVE_OFFSET))();
		}

		::System::Void set_blueCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_BLUECURVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EnsurePixelCache(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_ENSUREPIXELCACHE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
		}

		::UnityEngine::AnimationCurve* get_alphaCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_ALPHACURVE_OFFSET))(this);
		}

		::System::Void set_rawCurves(::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>*))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_SET_RAWCURVES_OFFSET))(this, E195662459BB85EA);
		}

		static ::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_black()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)())((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_BLACK_OFFSET))();
		}

		::System::Void GetPixels_1(::Il2CppArray<::UnityEngine::Color>*& EB2B1C6C6D5F9FB3, ::System::Int32& E70C6C5B138A8CD5, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Color>*&, ::System::Int32&, ::System::Int32, ::System::Int32, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GETPIXELS_1_OFFSET))(this, EB2B1C6C6D5F9FB3, E70C6C5B138A8CD5, A3E33A54D93E6797, FD358CE667466C93, B5E077604A26A057);
		}

		::UnityEngine::Texture2D* GetPreviewRampTexture(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::ColorSpace A8268DCB59E325DF, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask B5E077604A26A057)
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::ColorSpace, ::LWGUI::Runtime::LwguiGradient::LwguiGradient_ChannelMask))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GETPREVIEWRAMPTEXTURE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, A8268DCB59E325DF, B5E077604A26A057);
		}

		::LWGUI::Runtime::LwguiGradient::LwguiGradient* ConvertColorSpaceWithoutCopy(::UnityEngine::ColorSpace B24A29D397FE35B8)
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)(::PVOID, ::UnityEngine::ColorSpace))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_CONVERTCOLORSPACEWITHOUTCOPY_OFFSET))(this, B24A29D397FE35B8);
		}

		::UnityEngine::Gradient* ToGradient(::System::Int32 AF15548D4860AA01)
		{
			return ((::UnityEngine::Gradient*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_TOGRADIENT_OFFSET))(this, AF15548D4860AA01);
		}

		::LWGUI::Runtime::LwguiGradient::LwguiGradient* get_gamma()
		{
			return ((::LWGUI::Runtime::LwguiGradient::LwguiGradient*(*)(::PVOID))((::PBYTE)hIl2Cpp + LWGUI_RUNTIME_LWGUIGRADIENT_LWGUIGRADIENT_GET_GAMMA_OFFSET))(this);
		}
	};
}
