#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogType.h"

namespace System { class Exception; }
namespace System { class String; }
namespace UnityEngine { class ILogHandler; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_LOGGER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1508E080)
#define UNITYENGINE_LOGGER_GET_FILTERLOGTYPE_OFFSET UNITYSDK_OFFSET(0x1508E7A0)
#define UNITYENGINE_LOGGER_GET_LOGENABLED_OFFSET UNITYSDK_OFFSET(0x1508E2F0)
#define UNITYENGINE_LOGGER_GET_LOGHANDLER_OFFSET UNITYSDK_OFFSET(0x1508E3D0)
#define UNITYENGINE_LOGGER_ISLOGTYPEALLOWED_OFFSET UNITYSDK_OFFSET(0x1508E050)
#define UNITYENGINE_LOGGER_LOGERROR_OFFSET UNITYSDK_OFFSET(0x1508DE10)
#define UNITYENGINE_LOGGER_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1508E300)
#define UNITYENGINE_LOGGER_LOGFORMAT_1_OFFSET UNITYSDK_OFFSET(0x1508E210)
#define UNITYENGINE_LOGGER_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x1508E140)
#define UNITYENGINE_LOGGER_LOG_1_OFFSET UNITYSDK_OFFSET(0x1508E5B0)
#define UNITYENGINE_LOGGER_LOG_OFFSET UNITYSDK_OFFSET(0x1508E3E0)
#define UNITYENGINE_LOGGER_SET_FILTERLOGTYPE_OFFSET UNITYSDK_OFFSET(0x1508E3C0)
#define UNITYENGINE_LOGGER_SET_LOGENABLED_OFFSET UNITYSDK_OFFSET(0x1508E3A0)
#define UNITYENGINE_LOGGER_SET_LOGHANDLER_OFFSET UNITYSDK_OFFSET(0x1508E3B0)
#define UNITYENGINE_LOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1508E790)

namespace UnityEngine
{
	inline static constexpr unsigned int Logger_TypeDefinitionIndex = 52802;

	class Logger : public ::System::Object
	{
	public:
		::UnityEngine::ILogHandler* _logHandler_k__BackingField; // 0x10
		::System::Boolean _logEnabled_k__BackingField; // 0x18
		::System::Byte _padding0[0x3];
		::UnityEngine::LogType _filterLogType_k__BackingField; // 0x1C

		::System::Void _ctor(::UnityEngine::ILogHandler* A903810421FD3120)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ILogHandler*))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER__CTOR_OFFSET))(this, A903810421FD3120);
		}

		::System::Void LogError(::System::String* AF861BD530DB4C30, ::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_LOGERROR_OFFSET))(this, AF861BD530DB4C30, E4F2DCCA5EBA2BCF);
		}

		::System::Void LogFormat(::UnityEngine::LogType EDFF36B87DA73E2D, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LogType, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_LOGFORMAT_OFFSET))(this, EDFF36B87DA73E2D, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Void LogFormat_1(::UnityEngine::LogType EDFF36B87DA73E2D, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LogType, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_LOGFORMAT_1_OFFSET))(this, EDFF36B87DA73E2D, EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Boolean IsLogTypeAllowed(::UnityEngine::LogType EDFF36B87DA73E2D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::LogType))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_ISLOGTYPEALLOWED_OFFSET))(this, EDFF36B87DA73E2D);
		}

		static ::System::String* GetString(::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_GETSTRING_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		::System::Boolean get_logEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_GET_LOGENABLED_OFFSET))(this);
		}

		::System::Void LogException(::System::Exception* E0E1EC7099D70548, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_LOGEXCEPTION_OFFSET))(this, E0E1EC7099D70548, EFF8DE3240CAF48C);
		}

		::System::Void set_logEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_SET_LOGENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_logHandler(::UnityEngine::ILogHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ILogHandler*))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_SET_LOGHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_filterLogType(::UnityEngine::LogType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LogType))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_SET_FILTERLOGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::ILogHandler* get_logHandler()
		{
			return ((::UnityEngine::ILogHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_GET_LOGHANDLER_OFFSET))(this);
		}

		::System::Void Log(::UnityEngine::LogType EDFF36B87DA73E2D, ::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LogType, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_LOG_OFFSET))(this, EDFF36B87DA73E2D, E4F2DCCA5EBA2BCF);
		}

		::System::Void Log_1(::UnityEngine::LogType EDFF36B87DA73E2D, ::System::Object* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LogType, ::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_LOG_1_OFFSET))(this, EDFF36B87DA73E2D, E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		::UnityEngine::LogType get_filterLogType()
		{
			return ((::UnityEngine::LogType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LOGGER_GET_FILTERLOGTYPE_OFFSET))(this);
		}
	};
}
