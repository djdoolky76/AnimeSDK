#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::SDK::PC::OS { class HoYoChannelQueryParams; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelQueryResult; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_QUERYDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13DC9890)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_QUERYDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13DC98B0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_QUERYDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13DC9880)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_QUERYDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC9760)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelDelegate_QueryDelegate_TypeDefinitionIndex = 43739;

	class HoYoChannelDelegate_QueryDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_QUERYDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult* Invoke(::MiHoYo::SDK::PC::OS::HoYoChannelQueryParams* BDB1B0C2BB1F3569)
		{
			return ((::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult*(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelQueryParams*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_QUERYDELEGATE_INVOKE_OFFSET))(this, BDB1B0C2BB1F3569);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::SDK::PC::OS::HoYoChannelQueryParams* BDB1B0C2BB1F3569, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelQueryParams*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_QUERYDELEGATE_BEGININVOKE_OFFSET))(this, BDB1B0C2BB1F3569, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::MiHoYo::SDK::PC::OS::HoYoChannelQueryResult*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_QUERYDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
