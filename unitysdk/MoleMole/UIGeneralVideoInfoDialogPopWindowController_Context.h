#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LCCAMOJPNDL;
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT_GET_CONTENTTITLE_OFFSET UNITYSDK_OFFSET(0x19B0E5E0)
#define MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x19B0E5F0)
#define MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT_GET_DIALOGTITLE_OFFSET UNITYSDK_OFFSET(0x19B0E5D0)
#define MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT_GET_VIDEOPATH_OFFSET UNITYSDK_OFFSET(0x19B0E5C0)
#define MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x19B0E960)
#define MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19B0E600)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralVideoInfoDialogPopWindowController_Context_TypeDefinitionIndex = 49804;

	class UIGeneralVideoInfoDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OFFOKECEPFF_1<::System::String*>* _VideoPath_k__BackingField; // 0x28
		::OFFOKECEPFF_1<::System::String*>* _Content_k__BackingField; // 0x30
		::LCCAMOJPNDL* _propertyAllocateHelper; // 0x38
		::OFFOKECEPFF_1<::System::String*>* _ContentTitle_k__BackingField; // 0x40
		::OFFOKECEPFF_1<::System::String*>* _DialogTitle_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* dialogTitle, ::System::String* contentTitle, ::System::String* content, ::System::String* videoPath)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_1_OFFSET))(this, dialogTitle, contentTitle, content, videoPath);
		}

		::OFFOKECEPFF_1<::System::String*>* get_VideoPath()
		{
			return ((::OFFOKECEPFF_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT_GET_VIDEOPATH_OFFSET))(this);
		}

		::OFFOKECEPFF_1<::System::String*>* get_DialogTitle()
		{
			return ((::OFFOKECEPFF_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT_GET_DIALOGTITLE_OFFSET))(this);
		}

		::OFFOKECEPFF_1<::System::String*>* get_ContentTitle()
		{
			return ((::OFFOKECEPFF_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT_GET_CONTENTTITLE_OFFSET))(this);
		}

		::OFFOKECEPFF_1<::System::String*>* get_Content()
		{
			return ((::OFFOKECEPFF_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALVIDEOINFODIALOGPOPWINDOWCONTROLLER_CONTEXT_GET_CONTENT_OFFSET))(this);
		}
	};
}
