#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ChatContext; }
namespace MiHoYo::SDK { class ChatMessage; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_CHATCONTEXTMANAGER_ADDMESSAGE_OFFSET UNITYSDK_OFFSET(0x84560A0)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARALL_OFFSET UNITYSDK_OFFSET(0x8455F00)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARCONTEXT_OFFSET UNITYSDK_OFFSET(0x8456420)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0x8455E90)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_GETMESSAGE_OFFSET UNITYSDK_OFFSET(0x8456240)
#define MIHOYO_SDK_CHATCONTEXTMANAGER_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0x8455C30)
#define MIHOYO_SDK_CHATCONTEXTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x8455F70)
#define MIHOYO_SDK_CHATCONTEXTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x8456020)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ChatContextManager_TypeDefinitionIndex = 46438;

	class ChatContextManager : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::ChatContextManager** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::ChatContextManager**)Il2CppClass::FromTypeDefinitionIndex(ChatContextManager_TypeDefinitionIndex)->GetStaticField(0x4590, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::SDK::ChatContext*>* _contexts; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATCONTEXTMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATCONTEXTMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void SetContext(::System::String* B7B1DD6A2D7BC6EC, ::System::Collections::Generic::List_1<::MiHoYo::SDK::ChatMessage*>* EA118951C402FC19, ::System::Int32 B0010976D118AEC8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::MiHoYo::SDK::ChatMessage*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATCONTEXTMANAGER_SETCONTEXT_OFFSET))(this, B7B1DD6A2D7BC6EC, EA118951C402FC19, B0010976D118AEC8);
		}

		::MiHoYo::SDK::ChatContext* GetContext(::System::String* B7B1DD6A2D7BC6EC)
		{
			return ((::MiHoYo::SDK::ChatContext*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATCONTEXTMANAGER_GETCONTEXT_OFFSET))(this, B7B1DD6A2D7BC6EC);
		}

		::System::Void ClearAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARALL_OFFSET))(this);
		}

		::System::Void AddMessage(::System::String* B7B1DD6A2D7BC6EC, ::MiHoYo::SDK::ChatMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::ChatMessage*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATCONTEXTMANAGER_ADDMESSAGE_OFFSET))(this, B7B1DD6A2D7BC6EC, E4F2DCCA5EBA2BCF);
		}

		::MiHoYo::SDK::ChatMessage* GetMessage(::System::String* B7B1DD6A2D7BC6EC, ::System::String* F2B300B91BE463C3)
		{
			return ((::MiHoYo::SDK::ChatMessage*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATCONTEXTMANAGER_GETMESSAGE_OFFSET))(this, B7B1DD6A2D7BC6EC, F2B300B91BE463C3);
		}

		::System::Void ClearContext(::System::String* B7B1DD6A2D7BC6EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CHATCONTEXTMANAGER_CLEARCONTEXT_OFFSET))(this, B7B1DD6A2D7BC6EC);
		}
	};
}
