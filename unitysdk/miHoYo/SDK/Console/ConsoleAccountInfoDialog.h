#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Console/ConsoleDialogBase.h"

namespace MiHoYo::SDK::Console { class UserGameServerInfo; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x13F99240)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CANCELDIALOG_OFFSET UNITYSDK_OFFSET(0x13F9AD70)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x13F9AEB0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x13F991D0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13F99230)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x13F9AEE0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x13F9ADA0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x13F9AD60)

namespace MiHoYo::SDK::Console
{
	inline static constexpr unsigned int ConsoleAccountInfoDialog_TypeDefinitionIndex = 44644;

	class ConsoleAccountInfoDialog : public ::MiHoYo::SDK::Console::ConsoleDialogBase
	{
	public:
		static ::MiHoYo::SDK::Console::ConsoleAccountInfoDialog** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::Console::ConsoleAccountInfoDialog**)Il2CppClass::FromTypeDefinitionIndex(ConsoleAccountInfoDialog_TypeDefinitionIndex)->GetStaticField(0x23F88, 2);
		}
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* TitleTextPath; // 0x0
		// static const ::System::String* DescTextPath; // 0x0
		// static const ::System::String* FooterTextPath; // 0x0
		// static const ::System::String* ConsoleAccountTextPath; // 0x0
		// static const ::System::String* HoYoAccountTextPath; // 0x0
		// static const ::System::String* RoleServerPath; // 0x0
		// static const ::System::String* RoleServerLabelTextPath; // 0x0
		// static const ::System::String* RoleServerValueTextPath; // 0x0
		// static const ::System::String* RoleUIDPath; // 0x0
		// static const ::System::String* RoleUIDLabelTextPath; // 0x0
		// static const ::System::String* RoleUIDValueTextPath; // 0x0
		// static const ::System::String* RoleNamePath; // 0x0
		// static const ::System::String* RoleNameLabelTextPath; // 0x0
		// static const ::System::String* RoleNameValueTextPath; // 0x0
		// static const ::System::String* RoleLevelPath; // 0x0
		// static const ::System::String* RoleLevelLabelTextPath; // 0x0
		// static const ::System::String* RoleLevelValueTextPath; // 0x0
		// static const ::System::String* EmptyRoleTipPath; // 0x0
		::System::Action* OnContinueToBind; // 0xC8
		::System::Action* OnSwitchHoYoAccount; // 0xD0
		::System::Boolean Interactable; // 0xD8
		::System::Byte _padding0[0x7];
		::System::String* ConsoleAccountName; // 0xE0
		::System::String* HoYoAccountName; // 0xE8
		::MiHoYo::SDK::Console::UserGameServerInfo* CurrentServerInfo; // 0xF0
		::MiHoYo::SDK::Console::UserGameServerInfo* OtherServerInfo; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG__CTOR_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_HIDE_OFFSET))();
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_ONDESTROY_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_AWAKE_OFFSET))(this);
		}

		::System::Void CancelDialog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CANCELDIALOG_OFFSET))(this);
		}

		static ::System::Void Show(::System::String* A8E8D855ED0D33FE, ::System::String* F8C0EE1AA50B0268, ::System::String* B9191DA5D2C5EBD6, ::System::Collections::Generic::List_1<::MiHoYo::SDK::Console::UserGameServerInfo*>* A39CBA3AE360CF6A)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::MiHoYo::SDK::Console::UserGameServerInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SHOW_OFFSET))(A8E8D855ED0D33FE, F8C0EE1AA50B0268, B9191DA5D2C5EBD6, A39CBA3AE360CF6A);
		}

		::System::Void ConfirmDialog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_CONFIRMDIALOG_OFFSET))(this);
		}

		static ::System::Void SetInteractable(::System::Boolean BD04136AC50B9D23)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_SETINTERACTABLE_OFFSET))(BD04136AC50B9D23);
		}
	};
}
