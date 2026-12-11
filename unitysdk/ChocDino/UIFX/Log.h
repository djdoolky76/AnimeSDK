#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogType.h"

namespace System { class String; }
namespace UnityEngine { class Object; }

#define CHOCDINO_UIFX_LOG_LOG_OFFSET UNITYSDK_OFFSET(0xD822C80)
#define CHOCDINO_UIFX_LOG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD822C70)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int Log_TypeDefinitionIndex = 57971;

	class Log : public ::System::Object
	{
	public:
		static ::System::String** StaticGet__lastCaller()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Log_TypeDefinitionIndex)->GetStaticField(0x21260, 2);
		}
		static ::System::String** StaticGet__lastMessage()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Log_TypeDefinitionIndex)->GetStaticField(0x21268, 2);
		}
		static ::System::Int32* StaticGet__lastFrameLog()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Log_TypeDefinitionIndex)->GetStaticField(0x9908, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LOG__CCTOR_OFFSET))();
		}

		static ::System::Void LOG(::System::String* E4F2DCCA5EBA2BCF, ::UnityEngine::Object* E6305A864FEE47A4, ::UnityEngine::LogType F001312809ED3B48, ::System::String* F43556778CC24877)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Object*, ::UnityEngine::LogType, ::System::String*))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LOG_LOG_OFFSET))(E4F2DCCA5EBA2BCF, E6305A864FEE47A4, F001312809ED3B48, F43556778CC24877);
		}
	};
}
