#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkLogger_ErrorLoggerInteropDelegate;
namespace System { class String; }

#define AKLOGGER_ERROR_OFFSET UNITYSDK_OFFSET(0x216C3410)
#define AKLOGGER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x216C30C0)
#define AKLOGGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x216C3060)
#define AKLOGGER_INIT_OFFSET UNITYSDK_OFFSET(0x216C3240)
#define AKLOGGER_MESSAGE_OFFSET UNITYSDK_OFFSET(0x216C3250)
#define AKLOGGER_WARNING_OFFSET UNITYSDK_OFFSET(0x216C3330)
#define AKLOGGER_WWISEINTERNALLOGERROR_OFFSET UNITYSDK_OFFSET(0x216C2E20)
#define AKLOGGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x216C34F0)
#define AKLOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x216C2F00)

inline static constexpr unsigned int AkLogger_TypeDefinitionIndex = 34160;

class AkLogger : public ::System::Object
{
public:
	static ::AkLogger** StaticGet_ms_Instance()
	{
		return (::AkLogger**)Il2CppClass::FromTypeDefinitionIndex(AkLogger_TypeDefinitionIndex)->GetStaticField(0x2B090);
	}
	::AkLogger_ErrorLoggerInteropDelegate* errorLoggerDelegate; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLOGGER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKLOGGER__CCTOR_OFFSET))();
	}

	static ::AkLogger* get_Instance()
	{
		return ((::AkLogger*(*)())((::PBYTE)hIl2Cpp + AKLOGGER_GET_INSTANCE_OFFSET))();
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLOGGER_FINALIZE_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLOGGER_INIT_OFFSET))(this);
	}

	static ::System::Void WwiseInternalLogError(::System::String* message)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLOGGER_WWISEINTERNALLOGERROR_OFFSET))(message);
	}

	static ::System::Void Message(::System::String* message)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLOGGER_MESSAGE_OFFSET))(message);
	}

	static ::System::Void Warning(::System::String* message)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLOGGER_WARNING_OFFSET))(message);
	}

	static ::System::Void Error(::System::String* message)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLOGGER_ERROR_OFFSET))(message);
	}
};
