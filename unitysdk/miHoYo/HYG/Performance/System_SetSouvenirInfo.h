#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SYSTEM_SETSOUVENIRINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B4150)
#define MIHOYO_HYG_PERFORMANCE_SYSTEM_SETSOUVENIRINFO_INVOKE_OFFSET UNITYSDK_OFFSET(0xB7B42F0)
#define MIHOYO_HYG_PERFORMANCE_SYSTEM_SETSOUVENIRINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B4260)
#define MIHOYO_HYG_PERFORMANCE_SYSTEM_SETSOUVENIRINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B4250)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int System_SetSouvenirInfo_TypeDefinitionIndex = 8824;

	class System_SetSouvenirInfo : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEM_SETSOUVENIRINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEM_SETSOUVENIRINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEM_SETSOUVENIRINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SYSTEM_SETSOUVENIRINFO_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
