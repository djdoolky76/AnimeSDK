#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogOption.h"
#include "unitysdk/UnityEngine/LogType.h"

namespace System { class Exception; }
namespace System { class String; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x15036DD0)
#define UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOG_OFFSET UNITYSDK_OFFSET(0x15036E20)
#define UNITYENGINE_DEBUGLOGHANDLER_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x15036D70)
#define UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_1_OFFSET UNITYSDK_OFFSET(0x15036E30)
#define UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x15036DE0)
#define UNITYENGINE_DEBUGLOGHANDLER_LOG_OFFSET UNITYSDK_OFFSET(0x15036E70)
#define UNITYENGINE_DEBUGLOGHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15036E90)

namespace UnityEngine
{
	inline static constexpr unsigned int DebugLogHandler_TypeDefinitionIndex = 52035;

	class DebugLogHandler : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUGLOGHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void LogException(::System::Exception* E0E1EC7099D70548, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUGLOGHANDLER_LOGEXCEPTION_OFFSET))(this, E0E1EC7099D70548, EFF8DE3240CAF48C);
		}

		::System::Void LogFormat(::UnityEngine::LogType EDFF36B87DA73E2D, ::UnityEngine::LogOption A6DA5E6B060780AF, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LogType, ::UnityEngine::LogOption, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_OFFSET))(this, EDFF36B87DA73E2D, A6DA5E6B060780AF, EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void Internal_LogException(::System::Exception* BCE23960CECEBA60, ::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Exception*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOGEXCEPTION_OFFSET))(BCE23960CECEBA60, E6305A864FEE47A4);
		}

		::System::Void LogFormat_1(::UnityEngine::LogType EDFF36B87DA73E2D, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LogType, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUGLOGHANDLER_LOGFORMAT_1_OFFSET))(this, EDFF36B87DA73E2D, EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void Internal_Log(::UnityEngine::LogType B87F71C1D8C0A03E, ::UnityEngine::LogOption ACC27FDF5E202582, ::System::String* F07B6055D5A1CF3E, ::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::LogType, ::UnityEngine::LogOption, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUGLOGHANDLER_INTERNAL_LOG_OFFSET))(B87F71C1D8C0A03E, ACC27FDF5E202582, F07B6055D5A1CF3E, E6305A864FEE47A4);
		}

		::System::Void Log(::UnityEngine::LogType EDFF36B87DA73E2D, ::UnityEngine::LogOption A6DA5E6B060780AF, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LogType, ::UnityEngine::LogOption, ::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUGLOGHANDLER_LOG_OFFSET))(this, EDFF36B87DA73E2D, A6DA5E6B060780AF, EFF8DE3240CAF48C, E4F2DCCA5EBA2BCF);
		}
	};
}
