#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::SDK::PC::OS { class HoYoChannelProductsParams; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelProductsResult; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRODUCTSDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13DC8F80)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRODUCTSDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13DC8FC0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRODUCTSDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13DC8F70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRODUCTSDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC8E50)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelDelegate_ProductsDelegate_TypeDefinitionIndex = 43731;

	class HoYoChannelDelegate_ProductsDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRODUCTSDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams* BDB1B0C2BB1F3569, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRODUCTSDELEGATE_INVOKE_OFFSET))(this, BDB1B0C2BB1F3569, B3D271288425E9AB);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams* BDB1B0C2BB1F3569, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*>* B3D271288425E9AB, ::System::AsyncCallback* B54F60E2BDCEBB7C, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRODUCTSDELEGATE_BEGININVOKE_OFFSET))(this, BDB1B0C2BB1F3569, B3D271288425E9AB, B54F60E2BDCEBB7C, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_PRODUCTSDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
