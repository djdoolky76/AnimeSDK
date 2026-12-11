#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_DESTROYLOCALENTITYACTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC61DC40)
#define MIHOYO_HYG_PERFORMANCE_DESTROYLOCALENTITYACTOR_INVOKE_OFFSET UNITYSDK_OFFSET(0xC61DB30)
#define MIHOYO_HYG_PERFORMANCE_DESTROYLOCALENTITYACTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC61DD40)
#define MIHOYO_HYG_PERFORMANCE_DESTROYLOCALENTITYACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC61DDC0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DestroyLocalEntityActor_TypeDefinitionIndex = 13508;

	class DestroyLocalEntityActor : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* entityActorKey; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DESTROYLOCALENTITYACTOR__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DESTROYLOCALENTITYACTOR_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DESTROYLOCALENTITYACTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DESTROYLOCALENTITYACTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
