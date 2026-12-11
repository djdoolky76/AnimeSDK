#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13F08550)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13F08600)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x13F08520)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x13F08400)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay_GoogleExchangeCallback_TypeDefinitionIndex = 44291;

	class GoodsPlatformGooglePlay_GoogleExchangeCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::MiHoYo::SDK::JSONArray* EA4F97DD668BF1E6, ::System::Boolean F5ECC4BAEF71C1B7, ::System::Int32 A24737F408AC5048, ::System::String* E4F2DCCA5EBA2BCF, ::System::Int64 B93FAD8DA7593642)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_INVOKE_OFFSET))(this, EA4F97DD668BF1E6, F5ECC4BAEF71C1B7, A24737F408AC5048, E4F2DCCA5EBA2BCF, B93FAD8DA7593642);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::SDK::JSONArray* EA4F97DD668BF1E6, ::System::Boolean F5ECC4BAEF71C1B7, ::System::Int32 A24737F408AC5048, ::System::String* E4F2DCCA5EBA2BCF, ::System::Int64 B93FAD8DA7593642, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int64, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_BEGININVOKE_OFFSET))(this, EA4F97DD668BF1E6, F5ECC4BAEF71C1B7, A24737F408AC5048, E4F2DCCA5EBA2BCF, B93FAD8DA7593642, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
