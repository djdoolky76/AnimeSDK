#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/LogMessage_LogKind.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/miHoYo/LogCat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_PERFORMANCE_LOGMESSAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF622C0)
#define MIHOYO_HYG_PERFORMANCE_LOGMESSAGE_INVOKE_OFFSET UNITYSDK_OFFSET(0xBF62410)
#define MIHOYO_HYG_PERFORMANCE_LOGMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF62740)
#define MIHOYO_HYG_PERFORMANCE_LOGMESSAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF62730)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int LogMessage_TypeDefinitionIndex = 11201;

	class LogMessage : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::LogCat category; // 0x20
		::miHoYo::HYG::Performance::LogMessage_LogKind kind; // 0x24
		::System::String* format; // 0x28
		::Il2CppArray<::miHoYo::HYG::DataSharing::IConfigVar*>* args; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LOGMESSAGE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LOGMESSAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LOGMESSAGE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LOGMESSAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
