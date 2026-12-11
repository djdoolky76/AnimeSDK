#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System::Net { class WebResponseStream; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBRESPONSESTREAM___C__DISPLAYCLASS41_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14A735C0)
#define SYSTEM_NET_WEBRESPONSESTREAM___C__DISPLAYCLASS41_0__PROCESSREAD_B__0_OFFSET UNITYSDK_OFFSET(0x14A74200)
#define SYSTEM_NET_WEBRESPONSESTREAM___C__DISPLAYCLASS41_0__PROCESSREAD_B__1_OFFSET UNITYSDK_OFFSET(0x14A74260)
#define SYSTEM_NET_WEBRESPONSESTREAM___C__DISPLAYCLASS41_0__PROCESSREAD_B__2_OFFSET UNITYSDK_OFFSET(0x14A74300)

namespace System::Net
{
	inline static constexpr unsigned int WebResponseStream___c__DisplayClass41_0_TypeDefinitionIndex = 50222;

	class WebResponseStream___c__DisplayClass41_0 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* buffer; // 0x10
		::System::Net::WebResponseStream* __4__this; // 0x18
		::System::Int32 size; // 0x20
		::System::Int32 offset; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM___C__DISPLAYCLASS41_0__CTOR_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* _ProcessRead_b__0(::System::Threading::CancellationToken A17F5E05149F89A8)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM___C__DISPLAYCLASS41_0__PROCESSREAD_B__0_OFFSET))(this, A17F5E05149F89A8);
		}

		::System::Void _ProcessRead_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM___C__DISPLAYCLASS41_0__PROCESSREAD_B__1_OFFSET))(this);
		}

		::System::Boolean _ProcessRead_b__2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM___C__DISPLAYCLASS41_0__PROCESSREAD_B__2_OFFSET))(this);
		}
	};
}
