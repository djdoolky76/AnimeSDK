#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKSystemType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class A89FE196802D7A89;
class F995E0BAC3F5E867;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class IKComponent; }

#define MIHOYO_HYG_DOANIMATION_IKCONFIG_CREATESYSTEM_OFFSET UNITYSDK_OFFSET(0xBBD3500)
#define MIHOYO_HYG_DOANIMATION_IKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBD36C0)
#define MIHOYO_HYG_DOANIMATION_IKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBBD3470)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKConfig_TypeDefinitionIndex = 10266;

	class IKConfig : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::IKComponent*>* components; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::IKSystemType>* systems; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKCONFIG__CTOR_OFFSET))(this);
		}

		static ::F995E0BAC3F5E867* CreateSystem(::miHoYo::HYG::DOAnimation::IKSystemType F001312809ED3B48, ::A89FE196802D7A89* EFF8DE3240CAF48C)
		{
			return ((::F995E0BAC3F5E867*(*)(::miHoYo::HYG::DOAnimation::IKSystemType, ::A89FE196802D7A89*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKCONFIG_CREATESYSTEM_OFFSET))(F001312809ED3B48, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
