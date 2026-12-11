#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6536F0)
#define MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI_INVOKE_OFFSET UNITYSDK_OFFSET(0xA6532F0)
#define MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xA653880)
#define MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI__CTOR_OFFSET UNITYSDK_OFFSET(0xA653800)
#define MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6536E0)
#define MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0xA6536D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Quiz_OpenUI_TypeDefinitionIndex = 25469;

	class Quiz_OpenUI : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		// static const ::System::String* QuizCameraName; // 0x0
		::System::UInt32 specialInteractionId; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* npcGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___IFIXBASEPROXY_ONPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_QUIZ_OPENUI_ONPERFORMANCEFINISHED_OFFSET))(this);
		}
	};
}
