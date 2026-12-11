#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Action; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13DB00B0)
#define MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13DB01B0)
#define MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13DB0030)
#define MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DAFFB0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SDKDelegate_HttpRequestByHttpDnsPlusDelegate_TypeDefinitionIndex = 43681;

	class SDKDelegate_HttpRequestByHttpDnsPlusDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* FDC610AA8101BB77, ::System::String* A7C0A102D44C2048, ::Il2CppArray<::System::Byte>* B3F9F529404983EB, ::System::Int32 BBBA63F186F65DE8, ::System::Action_1<::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E81F6A1BC9E20306, ::System::Boolean EE0DF603A7E48AA6, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A666E1CB6F82723F, ::System::Int32 F9DE860125058905, ::System::Int32 FB0324F6D51F4A16)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_INVOKE_OFFSET))(this, FDC610AA8101BB77, A7C0A102D44C2048, B3F9F529404983EB, BBBA63F186F65DE8, E866908558A314AE, B374C908D10A858A, E81F6A1BC9E20306, EE0DF603A7E48AA6, A666E1CB6F82723F, F9DE860125058905, FB0324F6D51F4A16);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* FDC610AA8101BB77, ::System::String* A7C0A102D44C2048, ::Il2CppArray<::System::Byte>* B3F9F529404983EB, ::System::Int32 BBBA63F186F65DE8, ::System::Action_1<::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E81F6A1BC9E20306, ::System::Boolean EE0DF603A7E48AA6, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A666E1CB6F82723F, ::System::Int32 F9DE860125058905, ::System::Int32 FB0324F6D51F4A16, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_BEGININVOKE_OFFSET))(this, FDC610AA8101BB77, A7C0A102D44C2048, B3F9F529404983EB, BBBA63F186F65DE8, E866908558A314AE, B374C908D10A858A, E81F6A1BC9E20306, EE0DF603A7E48AA6, A666E1CB6F82723F, F9DE860125058905, FB0324F6D51F4A16, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
