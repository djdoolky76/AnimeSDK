#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PC/OS/HoYoChannel.h"
#include "unitysdk/MiHoYo/SDK/SubChannelType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x13F03330)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0x13F032F0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x13F03350)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_INIT_OFFSET UNITYSDK_OFFSET(0x13F03340)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_LOGIN_OFFSET UNITYSDK_OFFSET(0x13F032D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_PAY_OFFSET UNITYSDK_OFFSET(0x13F03370)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_USEHOYOCHANNEL_OFFSET UNITYSDK_OFFSET(0x13F03320)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x13F03300)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelOfficial_TypeDefinitionIndex = 44285;

	class HoYoChannelOfficial : public ::MiHoYo::SDK::PC::OS::HoYoChannel
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL__CTOR_OFFSET))(this);
		}

		::System::Void Login(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_LOGIN_OFFSET))(this, B3D271288425E9AB);
		}

		::MiHoYo::SDK::SubChannelType GetChannel()
		{
			return ((::MiHoYo::SDK::SubChannelType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETCHANNEL_OFFSET))(this);
		}

		::System::Boolean UseHoYoChannel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_USEHOYOCHANNEL_OFFSET))(this);
		}

		::System::Void CheckEntitlements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CHECKENTITLEMENTS_OFFSET))(this);
		}

		::System::Boolean Init()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_INIT_OFFSET))(this);
		}

		::System::Void GetProductList(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETPRODUCTLIST_OFFSET))(this, A75578962033A1D2, B3D271288425E9AB);
		}

		::System::Void Pay(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_PAY_OFFSET))(this, A75578962033A1D2, B3D271288425E9AB);
		}
	};
}
