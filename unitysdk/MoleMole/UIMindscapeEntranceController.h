#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIMonoController.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class OMAEGAOCBAK;
namespace MoleMole { class GradientColor; }
namespace System { class String; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class RawImage; }

#define MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_GETSHEETURL_OFFSET UNITYSDK_OFFSET(0x18663660)
#define MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0x18663540)
#define MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_REFRESHLANGUAGE_OFFSET UNITYSDK_OFFSET(0x186635F0)
#define MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_SETAVATAR_OFFSET UNITYSDK_OFFSET(0x18663760)
#define MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_SETCOLORBYID_OFFSET UNITYSDK_OFFSET(0x18663880)
#define MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x18663CC0)
#define MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18663C10)

namespace MoleMole
{
	inline static constexpr unsigned int UIMindscapeEntranceController_TypeDefinitionIndex = 77006;

	class UIMindscapeEntranceController : public ::MoleMole::UIMonoController
	{
	public:
		static ::System::Int32* StaticGet__Hue()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeEntranceController_TypeDefinitionIndex)->GetStaticField(0x136D0);
		}
		static ::System::Int32* StaticGet__Saturation()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeEntranceController_TypeDefinitionIndex)->GetStaticField(0x136D4);
		}
		static ::System::Int32* StaticGet__Brightness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeEntranceController_TypeDefinitionIndex)->GetStaticField(0x136D8);
		}
		static ::System::Int32* StaticGet__Gamma()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIMindscapeEntranceController_TypeDefinitionIndex)->GetStaticField(0x136DC);
		}
		// static const ::System::String* numPath; // 0x0
		// static const ::System::String* sheetRawPath; // 0x0
		::UnityEngine::UI::Image* NumImage; // 0x80
		::UnityEngine::UI::RawImage* SheetRawImage; // 0x88
		::MoleMole::GradientColor* LightBg; // 0x90
		::FBHGBBPGIDE* _numImage; // 0x98
		::EFDJPODAPIJ* _sheetRawImage; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_INIT_OFFSET))(this);
		}

		::System::Void RefreshLanguage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_REFRESHLANGUAGE_OFFSET))(this);
		}

		::System::Void SetAvatar(::OMAEGAOCBAK* avatarItem, ::System::Boolean withAni)
		{
			return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_SETAVATAR_OFFSET))(this, avatarItem, withAni);
		}

		::System::Void SetColorByID(::OMAEGAOCBAK* avatarID)
		{
			return ((::System::Void(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_SETCOLORBYID_OFFSET))(this, avatarID);
		}

		::System::String* GetSheetUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEENTRANCECONTROLLER_GETSHEETURL_OFFSET))(this);
		}
	};
}
