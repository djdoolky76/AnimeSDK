#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace CloudGame::MailBox { class Mailbox_ReceiveCallbackHandler; }
namespace CloudGame::MailBox { class Mailbox_SendCallbackHandler; }
namespace CloudGame::MailBox { class Mailbox_SendCallbackRawHandler; }
namespace System { class String; }

#define CLOUDGAME_MAILBOX_MAILBOX_ATTACHED_OFFSET UNITYSDK_OFFSET(0x13E724D0)
#define CLOUDGAME_MAILBOX_MAILBOX_CLOSE_OFFSET UNITYSDK_OFFSET(0x13E72080)
#define CLOUDGAME_MAILBOX_MAILBOX_CREATE_OFFSET UNITYSDK_OFFSET(0x13E72680)
#define CLOUDGAME_MAILBOX_MAILBOX_FINALIZE_OFFSET UNITYSDK_OFFSET(0x13E722D0)
#define CLOUDGAME_MAILBOX_MAILBOX_MAILBOXSENDCALLBACK_OFFSET UNITYSDK_OFFSET(0x13E71FC0)
#define CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCLOSE_OFFSET UNITYSDK_OFFSET(0x13E72140)
#define CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCREATE_OFFSET UNITYSDK_OFFSET(0x13E71FE0)
#define CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXLIBRARYISATTACHED_OFFSET UNITYSDK_OFFSET(0x13E72260)
#define CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXSEND_OFFSET UNITYSDK_OFFSET(0x13E721C0)
#define CLOUDGAME_MAILBOX_MAILBOX_SEND_OFFSET UNITYSDK_OFFSET(0x13E723D0)
#define CLOUDGAME_MAILBOX_MAILBOX__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E72790)
#define CLOUDGAME_MAILBOX_MAILBOX__CTOR_OFFSET UNITYSDK_OFFSET(0x13E72570)

namespace CloudGame::MailBox
{
	inline static constexpr unsigned int Mailbox_TypeDefinitionIndex = 44070;

	class Mailbox : public ::System::Object
	{
	public:
		static ::CloudGame::MailBox::Mailbox_SendCallbackRawHandler** StaticGet_sendCallback()
		{
			return (::CloudGame::MailBox::Mailbox_SendCallbackRawHandler**)Il2CppClass::FromTypeDefinitionIndex(Mailbox_TypeDefinitionIndex)->GetStaticField(0x23E38, 2);
		}
		::System::IntPtr handle; // 0x10

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::CloudGame::MailBox::Mailbox_ReceiveCallbackHandler* B56C88EFE1381E62)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::CloudGame::MailBox::Mailbox_ReceiveCallbackHandler*))((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, B56C88EFE1381E62);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX__CCTOR_OFFSET))();
		}

		static ::System::Void MailboxSendCallback(::CloudGame::MailBox::Mailbox_SendCallbackHandler* A252462D23577084, ::System::Int64 A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::CloudGame::MailBox::Mailbox_SendCallbackHandler*, ::System::Int64))((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_MAILBOXSENDCALLBACK_OFFSET))(A252462D23577084, A315CCB7B9A70099);
		}

		static ::System::Int64 NativeMailboxCreate(::PVOID B85EF3D230A6B030, ::System::IntPtr EF3B9D3044B0753E, ::CloudGame::MailBox::Mailbox_SendCallbackRawHandler* FF6265A564ADC7C0, ::CloudGame::MailBox::Mailbox_ReceiveCallbackHandler* B56C88EFE1381E62)
		{
			return ((::System::Int64(*)(::PVOID, ::System::IntPtr, ::CloudGame::MailBox::Mailbox_SendCallbackRawHandler*, ::CloudGame::MailBox::Mailbox_ReceiveCallbackHandler*))((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCREATE_OFFSET))(B85EF3D230A6B030, EF3B9D3044B0753E, FF6265A564ADC7C0, B56C88EFE1381E62);
		}

		::System::Int64 Close()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_CLOSE_OFFSET))(this);
		}

		static ::System::Int64 NativeMailboxSend(::System::IntPtr B85EF3D230A6B030, ::System::IntPtr AB86B43DFE29D347, ::System::Int32 F0C4195D45FF4AC5, ::CloudGame::MailBox::Mailbox_SendCallbackHandler* B3D271288425E9AB)
		{
			return ((::System::Int64(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::CloudGame::MailBox::Mailbox_SendCallbackHandler*))((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXSEND_OFFSET))(B85EF3D230A6B030, AB86B43DFE29D347, F0C4195D45FF4AC5, B3D271288425E9AB);
		}

		static ::System::Int64 NativeMailboxLibraryIsAttached()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXLIBRARYISATTACHED_OFFSET))();
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_FINALIZE_OFFSET))(this);
		}

		static ::System::Int64 NativeMailboxClose(::System::IntPtr B85EF3D230A6B030)
		{
			return ((::System::Int64(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCLOSE_OFFSET))(B85EF3D230A6B030);
		}

		::System::Int64 Send(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Int64(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_SEND_OFFSET))(this, AB86B43DFE29D347);
		}

		static ::System::Int64 Attached()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_ATTACHED_OFFSET))();
		}

		::System::Int64 Create(::System::String* E72BDBB74FF9E4A2, ::CloudGame::MailBox::Mailbox_ReceiveCallbackHandler* B56C88EFE1381E62)
		{
			return ((::System::Int64(*)(::PVOID, ::System::String*, ::CloudGame::MailBox::Mailbox_ReceiveCallbackHandler*))((::PBYTE)hIl2Cpp + CLOUDGAME_MAILBOX_MAILBOX_CREATE_OFFSET))(this, E72BDBB74FF9E4A2, B56C88EFE1381E62);
		}
	};
}
