#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextHandle.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextOverflowMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::TextCore::Text { class TextGenerationSettings; }
namespace UnityEngine::TextCore::Text { class TextInfo; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerOutEvent; }
namespace UnityEngine::UIElements { class PointerOverEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class TextElement; }

#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_ATAGONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x152C8210)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_ATAGONPOINTEROUT_OFFSET UNITYSDK_OFFSET(0x152C9650)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_ATAGONPOINTEROVER_OFFSET UNITYSDK_OFFSET(0x152C8D70)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_ATAGONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x152CA960)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_COMPUTETEXTHEIGHT_OFFSET UNITYSDK_OFFSET(0x152CAB50)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_COMPUTETEXTWIDTH_OFFSET UNITYSDK_OFFSET(0x152C89E0)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_CONVERTUSSTOTEXTGENERATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x152C7B30)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_GETTEXTEFFECTPADDING_OFFSET UNITYSDK_OFFSET(0x152C7FA0)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_GETTEXTOVERFLOWMODE_OFFSET UNITYSDK_OFFSET(0x152C81A0)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_GET_MEASUREDSIZES_OFFSET UNITYSDK_OFFSET(0x152CA820)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_GET_ROUNDEDSIZES_OFFSET UNITYSDK_OFFSET(0x152C8B00)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_HANDLEATAG_OFFSET UNITYSDK_OFFSET(0x152C9F70)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_HANDLELINKTAG_OFFSET UNITYSDK_OFFSET(0x152C8D90)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_LINKTAGONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x152CAC60)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_LINKTAGONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x152C9660)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_LINKTAGONPOINTEROUT_OFFSET UNITYSDK_OFFSET(0x152C8B20)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_LINKTAGONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x152C8570)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_SET_MEASUREDSIZES_OFFSET UNITYSDK_OFFSET(0x152C8560)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_SET_ROUNDEDSIZES_OFFSET UNITYSDK_OFFSET(0x152C8D80)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_TEXTLIBRARYCANELIDE_OFFSET UNITYSDK_OFFSET(0x152C8170)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x152CA830)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x152C8B10)
#define UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x152C9520)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UITKTextHandle_TypeDefinitionIndex = 49237;

	class UITKTextHandle : public ::UnityEngine::TextCore::Text::TextHandle
	{
	public:
		static ::System::Single* StaticGet_k_MinPadding()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(UITKTextHandle_TypeDefinitionIndex)->GetStaticField(0xCEF0, 1);
		}
		::UnityEngine::Vector2 _MeasuredSizes_k__BackingField; // 0x38
		::UnityEngine::Vector2 _RoundedSizes_k__BackingField; // 0x40
		::UnityEngine::UIElements::TextElement* m_TextElement; // 0x48
		::System::Boolean isOverridingCursor; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 currentLinkIDHash; // 0x54
		::System::Boolean hasLinkTag; // 0x58
		::System::Boolean hasATag; // 0x59

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::UIElements::TextElement* BE4BFA8B0F680224)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE__CTOR_OFFSET))(this, BE4BFA8B0F680224);
		}

		::System::Void ConvertUssToTextGenerationSettings(::UnityEngine::TextCore::Text::TextGenerationSettings* EDD61075DC270C02)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_CONVERTUSSTOTEXTGENERATIONSETTINGS_OFFSET))(this, EDD61075DC270C02);
		}

		::System::Boolean TextLibraryCanElide()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_TEXTLIBRARYCANELIDE_OFFSET))(this);
		}

		::System::Void ATagOnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E572C1266A4ADECC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_ATAGONPOINTERMOVE_OFFSET))(this, E572C1266A4ADECC);
		}

		::System::Void set_MeasuredSizes(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_SET_MEASUREDSIZES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LinkTagOnPointerUp(::UnityEngine::UIElements::PointerUpEvent* A514EA76ED39EA80)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_LINKTAGONPOINTERUP_OFFSET))(this, A514EA76ED39EA80);
		}

		::System::Single ComputeTextWidth(::System::String* F71939C5DCF76DE9, ::System::Boolean BD779DC45E9D9705, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_COMPUTETEXTWIDTH_OFFSET))(this, F71939C5DCF76DE9, BD779DC45E9D9705, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Single GetTextEffectPadding(::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_GETTEXTEFFECTPADDING_OFFSET))(this, BBDB337DA3C81BD8);
		}

		::UnityEngine::Vector2 get_RoundedSizes()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_GET_ROUNDEDSIZES_OFFSET))(this);
		}

		::System::Void LinkTagOnPointerOut(::UnityEngine::UIElements::PointerOutEvent* AA87CCFBA3847F45)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_LINKTAGONPOINTEROUT_OFFSET))(this, AA87CCFBA3847F45);
		}

		::System::Void ATagOnPointerOver(::UnityEngine::UIElements::PointerOverEvent* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerOverEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_ATAGONPOINTEROVER_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void set_RoundedSizes(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_SET_ROUNDEDSIZES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HandleLinkTag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_HANDLELINKTAG_OFFSET))(this);
		}

		::System::Void ATagOnPointerOut(::UnityEngine::UIElements::PointerOutEvent* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_ATAGONPOINTEROUT_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void LinkTagOnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E572C1266A4ADECC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_LINKTAGONPOINTERMOVE_OFFSET))(this, E572C1266A4ADECC);
		}

		::System::Void HandleATag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_HANDLEATAG_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_MeasuredSizes()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_GET_MEASUREDSIZES_OFFSET))(this);
		}

		::UnityEngine::TextCore::Text::TextInfo* Update()
		{
			return ((::UnityEngine::TextCore::Text::TextInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_UPDATE_OFFSET))(this);
		}

		::UnityEngine::TextCore::Text::TextOverflowMode GetTextOverflowMode()
		{
			return ((::UnityEngine::TextCore::Text::TextOverflowMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_GETTEXTOVERFLOWMODE_OFFSET))(this);
		}

		::System::Void ATagOnPointerUp(::UnityEngine::UIElements::PointerUpEvent* A514EA76ED39EA80)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_ATAGONPOINTERUP_OFFSET))(this, A514EA76ED39EA80);
		}

		::System::Single ComputeTextHeight(::System::String* F71939C5DCF76DE9, ::System::Single A3E33A54D93E6797, ::System::Single FD358CE667466C93)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_COMPUTETEXTHEIGHT_OFFSET))(this, F71939C5DCF76DE9, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void LinkTagOnPointerDown(::UnityEngine::UIElements::PointerDownEvent* AD3F6CD6EB78A6F5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UITKTEXTHANDLE_LINKTAGONPOINTERDOWN_OFFSET))(this, AD3F6CD6EB78A6F5);
		}
	};
}
