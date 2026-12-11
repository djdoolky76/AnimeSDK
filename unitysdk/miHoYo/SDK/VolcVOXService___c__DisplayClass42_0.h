#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class VolcVOXService; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Threading::Tasks { class Task; }

#define MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS42_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8483660)
#define MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS42_0__REQUESTAUTHBUFFER_B__0_OFFSET UNITYSDK_OFFSET(0x84865B0)
#define MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS42_0__REQUESTAUTHBUFFER_B__1_OFFSET UNITYSDK_OFFSET(0x8486B80)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService___c__DisplayClass42_0_TypeDefinitionIndex = 46580;

	class VolcVOXService___c__DisplayClass42_0 : public ::System::Object
	{
	public:
		::System::Func_3<::System::String*, ::System::String*, ::System::Threading::Tasks::Task*>* OnSuccessCallback; // 0x10
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS42_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestAuthBuffer_b__0(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E1EEDAC5D575A23A, ::System::String* FD68AB4A16931AE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS42_0__REQUESTAUTHBUFFER_B__0_OFFSET))(this, E1EEDAC5D575A23A, FD68AB4A16931AE9);
		}

		::System::Void _RequestAuthBuffer_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE___C__DISPLAYCLASS42_0__REQUESTAUTHBUFFER_B__1_OFFSET))(this);
		}
	};
}
