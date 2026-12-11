#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class PerformProfileContext; }

#define MIHOYO_HYG_PERFORMANCE_PUSHGLOBALPROFILE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB64AAA0)
#define MIHOYO_HYG_PERFORMANCE_PUSHGLOBALPROFILE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB64ABA0)
#define MIHOYO_HYG_PERFORMANCE_PUSHGLOBALPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xB64A9B0)
#define MIHOYO_HYG_PERFORMANCE_PUSHGLOBALPROFILE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB64A9A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PushGlobalProfile_TypeDefinitionIndex = 8312;

	class PushGlobalProfile : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::Performance::PerformProfileContext* profileContext; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHGLOBALPROFILE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHGLOBALPROFILE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHGLOBALPROFILE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PUSHGLOBALPROFILE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
