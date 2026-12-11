#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONPLAYVIDEO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC97DC40)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONPLAYVIDEO_INVOKE_OFFSET UNITYSDK_OFFSET(0xC97DD30)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONPLAYVIDEO__CTOR_OFFSET UNITYSDK_OFFSET(0xC97DBB0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMACTIONPLAYVIDEO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC97DF60)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformActionPlayVideo_TypeDefinitionIndex = 15059;

	class PerformActionPlayVideo : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Int32 _id; // 0x20
		::System::Boolean keepBlackOnFinish; // 0x24
		::System::Byte _padding0[0x3];
		::UnityEngine::Color _keepBlackColor; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONPLAYVIDEO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONPLAYVIDEO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONPLAYVIDEO_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMACTIONPLAYVIDEO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
