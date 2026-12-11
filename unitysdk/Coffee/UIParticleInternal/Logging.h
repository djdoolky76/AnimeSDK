#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogType.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Object; }

#define COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDREADABLECODE_OFFSET UNITYSDK_OFFSET(0xD8C1D60)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTAG_OFFSET UNITYSDK_OFFSET(0xD8C1D20)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTYPE_OFFSET UNITYSDK_OFFSET(0xD8C1CF0)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGERROR_OFFSET UNITYSDK_OFFSET(0xD8C1C60)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGIF_OFFSET UNITYSDK_OFFSET(0xD8C1D30)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGMULTICAST_OFFSET UNITYSDK_OFFSET(0xD8C1D50)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xD8C1D40)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_INTERNAL_OFFSET UNITYSDK_OFFSET(0xD8C1D00)
#define COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_OFFSET UNITYSDK_OFFSET(0xD8C1D10)

namespace Coffee::UIParticleInternal
{
	inline static constexpr unsigned int Logging_TypeDefinitionIndex = 60566;

	class Logging : public ::System::Object
	{
	public:
		// static const ::System::String* k_DisableSymbol; // 0x0

		static ::System::Void LogError(::System::Object* AF861BD530DB4C30, ::System::Object* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGERROR_OFFSET))(AF861BD530DB4C30, E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		static ::System::Void AppendType(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Type*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTYPE_OFFSET))(F6B9AE4BB8478CD7, F001312809ED3B48);
		}

		static ::System::Void Log_Internal(::UnityEngine::LogType F001312809ED3B48, ::System::Object* AF861BD530DB4C30, ::System::Object* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::LogType, ::System::Object*, ::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_INTERNAL_OFFSET))(F001312809ED3B48, AF861BD530DB4C30, E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		static ::System::Void Log(::System::Object* AF861BD530DB4C30, ::System::Object* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOG_OFFSET))(AF861BD530DB4C30, E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		static ::System::Void AppendTag(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Object* AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDTAG_OFFSET))(F6B9AE4BB8478CD7, AF861BD530DB4C30);
		}

		static ::System::Void LogIf(::System::Boolean B2496B24590517C5, ::System::Object* AF861BD530DB4C30, ::System::Object* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Object*, ::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGIF_OFFSET))(B2496B24590517C5, AF861BD530DB4C30, E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		static ::System::Void LogWarning(::System::Object* AF861BD530DB4C30, ::System::Object* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGWARNING_OFFSET))(AF861BD530DB4C30, E4F2DCCA5EBA2BCF, EFF8DE3240CAF48C);
		}

		static ::System::Void LogMulticast(::System::Type* F001312809ED3B48, ::System::String* BB816F0D484744A9, ::System::Object* F8485DE5DDA91C0A, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Type*, ::System::String*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_LOGGING_LOGMULTICAST_OFFSET))(F001312809ED3B48, BB816F0D484744A9, F8485DE5DDA91C0A, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void AppendReadableCode(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Object* AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Object*))((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_LOGGING_APPENDREADABLECODE_OFFSET))(F6B9AE4BB8478CD7, AF861BD530DB4C30);
		}
	};
}
