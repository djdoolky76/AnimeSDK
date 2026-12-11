#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogOption.h"
#include "unitysdk/UnityEngine/LogType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Exception; }
namespace System { class String; }
namespace UnityEngine { class ILogger; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_DEBUG_ASSERT_1_OFFSET UNITYSDK_OFFSET(0x15052680)
#define UNITYENGINE_DEBUG_ASSERT_OFFSET UNITYSDK_OFFSET(0x15050C30)
#define UNITYENGINE_DEBUG_BREAK_OFFSET UNITYSDK_OFFSET(0x15051450)
#define UNITYENGINE_DEBUG_CALLOVERRIDENDEBUGHANDLER_OFFSET UNITYSDK_OFFSET(0x15050F60)
#define UNITYENGINE_DEBUG_DRAWLINE_1_OFFSET UNITYSDK_OFFSET(0x15051CE0)
#define UNITYENGINE_DEBUG_DRAWLINE_2_OFFSET UNITYSDK_OFFSET(0x15052740)
#define UNITYENGINE_DEBUG_DRAWLINE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15050D60)
#define UNITYENGINE_DEBUG_DRAWLINE_OFFSET UNITYSDK_OFFSET(0x15050D00)
#define UNITYENGINE_DEBUG_DRAWRAY_1_OFFSET UNITYSDK_OFFSET(0x15051460)
#define UNITYENGINE_DEBUG_DRAWRAY_2_OFFSET UNITYSDK_OFFSET(0x15052380)
#define UNITYENGINE_DEBUG_DRAWRAY_OFFSET UNITYSDK_OFFSET(0x15050D70)
#define UNITYENGINE_DEBUG_EXTRACTSTACKTRACENOALLOC_OFFSET UNITYSDK_OFFSET(0x1503FD30)
#define UNITYENGINE_DEBUG_GET_ISDEBUGBUILD_OFFSET UNITYSDK_OFFSET(0x15051C00)
#define UNITYENGINE_DEBUG_GET_UNITYLOGGER_OFFSET UNITYSDK_OFFSET(0x15050C00)
#define UNITYENGINE_DEBUG_ISLOGGINGENABLED_OFFSET UNITYSDK_OFFSET(0x15051DD0)
#define UNITYENGINE_DEBUG_LOGASSERTIONFORMAT_OFFSET UNITYSDK_OFFSET(0x150515B0)
#define UNITYENGINE_DEBUG_LOGASSERTION_OFFSET UNITYSDK_OFFSET(0x15051800)
#define UNITYENGINE_DEBUG_LOGERRORFORMAT_1_OFFSET UNITYSDK_OFFSET(0x150524F0)
#define UNITYENGINE_DEBUG_LOGERRORFORMAT_OFFSET UNITYSDK_OFFSET(0x15051310)
#define UNITYENGINE_DEBUG_LOGERROR_1_OFFSET UNITYSDK_OFFSET(0x15029D20)
#define UNITYENGINE_DEBUG_LOGERROR_OFFSET UNITYSDK_OFFSET(0x15039310)
#define UNITYENGINE_DEBUG_LOGEXCEPTION_1_OFFSET UNITYSDK_OFFSET(0x1502C6F0)
#define UNITYENGINE_DEBUG_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x15051750)
#define UNITYENGINE_DEBUG_LOGFORMAT_1_OFFSET UNITYSDK_OFFSET(0x15051680)
#define UNITYENGINE_DEBUG_LOGFORMAT_2_OFFSET UNITYSDK_OFFSET(0x15051990)
#define UNITYENGINE_DEBUG_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x15050E90)
#define UNITYENGINE_DEBUG_LOGWARNINGFORMAT_1_OFFSET UNITYSDK_OFFSET(0x15052060)
#define UNITYENGINE_DEBUG_LOGWARNINGFORMAT_OFFSET UNITYSDK_OFFSET(0x150518C0)
#define UNITYENGINE_DEBUG_LOGWARNING_1_OFFSET UNITYSDK_OFFSET(0x15051C10)
#define UNITYENGINE_DEBUG_LOGWARNING_OFFSET UNITYSDK_OFFSET(0x1502A5B0)
#define UNITYENGINE_DEBUG_LOG_1_OFFSET UNITYSDK_OFFSET(0x15052130)
#define UNITYENGINE_DEBUG_LOG_2_OFFSET UNITYSDK_OFFSET(0x150525C0)
#define UNITYENGINE_DEBUG_LOG_OFFSET UNITYSDK_OFFSET(0x15051F90)
#define UNITYENGINE_DEBUG__CCTOR_OFFSET UNITYSDK_OFFSET(0x150513E0)

namespace UnityEngine
{
	inline static constexpr unsigned int Debug_TypeDefinitionIndex = 52224;

	class Debug : public ::System::Object
	{
	public:
		static ::UnityEngine::ILogger** StaticGet_s_DefaultLogger()
		{
			return (::UnityEngine::ILogger**)Il2CppClass::FromTypeDefinitionIndex(Debug_TypeDefinitionIndex)->GetStaticField(0x2A368, 2);
		}
		static ::UnityEngine::ILogger** StaticGet_s_Logger()
		{
			return (::UnityEngine::ILogger**)Il2CppClass::FromTypeDefinitionIndex(Debug_TypeDefinitionIndex)->GetStaticField(0x2A370, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG__CCTOR_OFFSET))();
		}

		static ::UnityEngine::ILogger* get_unityLogger()
		{
			return ((::UnityEngine::ILogger*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_GET_UNITYLOGGER_OFFSET))();
		}

		static ::System::Void Assert(::System::Boolean FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_ASSERT_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Void DrawLine(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single AFD5C6E23FE127FA, ::System::Boolean EFAE57AFF36D9F35)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_DRAWLINE_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E82EDB15B6C516A7, AFD5C6E23FE127FA, EFAE57AFF36D9F35);
		}

		static ::System::Void DrawRay(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single AFD5C6E23FE127FA, ::System::Boolean EFAE57AFF36D9F35)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_DRAWRAY_OFFSET))(BE821AEA28752116, BCE7ABB9696C7107, E82EDB15B6C516A7, AFD5C6E23FE127FA, EFAE57AFF36D9F35);
		}

		static ::System::Void LogFormat(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGFORMAT_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Boolean CallOverridenDebugHandler(::System::Exception* E0E1EC7099D70548, ::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::System::Exception*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_CALLOVERRIDENDEBUGHANDLER_OFFSET))(E0E1EC7099D70548, E6305A864FEE47A4);
		}

		static ::System::Void LogErrorFormat(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGERRORFORMAT_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void Break()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_BREAK_OFFSET))();
		}

		static ::System::Void DrawRay_1(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_DRAWRAY_1_OFFSET))(BE821AEA28752116, BCE7ABB9696C7107, E82EDB15B6C516A7);
		}

		static ::System::Void LogAssertionFormat(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGASSERTIONFORMAT_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void DrawLine_Injected(::UnityEngine::Vector3& BE821AEA28752116, ::UnityEngine::Vector3& E45CE7A56D9DD493, ::UnityEngine::Color& E82EDB15B6C516A7, ::System::Single AFD5C6E23FE127FA, ::System::Boolean EFAE57AFF36D9F35)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Color&, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_DRAWLINE_INJECTED_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E82EDB15B6C516A7, AFD5C6E23FE127FA, EFAE57AFF36D9F35);
		}

		static ::System::Void LogFormat_1(::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGFORMAT_1_OFFSET))(EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogException(::System::Exception* E0E1EC7099D70548, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::Exception*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGEXCEPTION_OFFSET))(E0E1EC7099D70548, EFF8DE3240CAF48C);
		}

		static ::System::Void LogException_1(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGEXCEPTION_1_OFFSET))(E0E1EC7099D70548);
		}

		static ::System::Void LogAssertion(::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGASSERTION_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void LogWarningFormat(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGWARNINGFORMAT_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogError(::System::Object* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGERROR_OFFSET))(E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		static ::System::Void LogFormat_2(::UnityEngine::LogType EDFF36B87DA73E2D, ::UnityEngine::LogOption A6DA5E6B060780AF, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::UnityEngine::LogType, ::UnityEngine::LogOption, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGFORMAT_2_OFFSET))(EDFF36B87DA73E2D, A6DA5E6B060780AF, EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogWarning(::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGWARNING_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Boolean get_isDebugBuild()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_GET_ISDEBUGBUILD_OFFSET))();
		}

		static ::System::Void LogWarning_1(::System::Object* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGWARNING_1_OFFSET))(E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		static ::System::Void DrawLine_1(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_DRAWLINE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E82EDB15B6C516A7, AFD5C6E23FE127FA);
		}

		static ::System::Boolean IsLoggingEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_ISLOGGINGENABLED_OFFSET))();
		}

		static ::System::Void Log(::System::Object* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOG_OFFSET))(E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		static ::System::Void LogError_1(::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGERROR_1_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Int32 ExtractStackTraceNoAlloc(::PVOID BB05D173188559F3, ::System::Int32 A5F155E052C906D1, ::System::String* A00240A2A9629E39)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_EXTRACTSTACKTRACENOALLOC_OFFSET))(BB05D173188559F3, A5F155E052C906D1, A00240A2A9629E39);
		}

		static ::System::Void LogWarningFormat_1(::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGWARNINGFORMAT_1_OFFSET))(EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void Log_1(::UnityEngine::LogType EDFF36B87DA73E2D, ::UnityEngine::LogOption A6DA5E6B060780AF, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::UnityEngine::LogType, ::UnityEngine::LogOption, ::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOG_1_OFFSET))(EDFF36B87DA73E2D, A6DA5E6B060780AF, EFF8DE3240CAF48C, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void DrawRay_2(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_DRAWRAY_2_OFFSET))(BE821AEA28752116, BCE7ABB9696C7107, E82EDB15B6C516A7, AFD5C6E23FE127FA);
		}

		static ::System::Void LogErrorFormat_1(::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOGERRORFORMAT_1_OFFSET))(EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void Log_2(::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_LOG_2_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void Assert_1(::System::Boolean FB8DE5CB89BC8E69, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_ASSERT_1_OFFSET))(FB8DE5CB89BC8E69, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void DrawLine_2(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_DEBUG_DRAWLINE_2_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E82EDB15B6C516A7);
		}
	};
}
