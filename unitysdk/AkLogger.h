#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkLogger_A56E8330D708848B;
namespace System { class String; }

#define AKLOGGER_ERROR_OFFSET UNITYSDK_OFFSET(0x613FBD0)
#define AKLOGGER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x613FDF0)
#define AKLOGGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x6140000)
#define AKLOGGER_INIT_OFFSET UNITYSDK_OFFSET(0x613FDE0)
#define AKLOGGER_MESSAGE_OFFSET UNITYSDK_OFFSET(0x613FDC0)
#define AKLOGGER_WARNING_OFFSET UNITYSDK_OFFSET(0x613FDB0)
#define AKLOGGER_WWISEINTERNALLOGERROR_OFFSET UNITYSDK_OFFSET(0x613FBC0)
#define AKLOGGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x613FFB0)
#define AKLOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x613FBE0)

inline static constexpr unsigned int AkLogger_TypeDefinitionIndex = 55889;

class AkLogger : public ::System::Object
{
public:
	static ::AkLogger** StaticGet_ms_Instance()
	{
		return (::AkLogger**)Il2CppClass::FromTypeDefinitionIndex(AkLogger_TypeDefinitionIndex)->GetStaticField(0xE0, 2);
	}
	::AkLogger_A56E8330D708848B* errorLoggerDelegate; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLOGGER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKLOGGER__CCTOR_OFFSET))();
	}

	static ::System::Void Error(::System::String* E4F2DCCA5EBA2BCF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLOGGER_ERROR_OFFSET))(E4F2DCCA5EBA2BCF);
	}

	static ::System::Void Warning(::System::String* E4F2DCCA5EBA2BCF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLOGGER_WARNING_OFFSET))(E4F2DCCA5EBA2BCF);
	}

	static ::System::Void WwiseInternalLogError(::System::String* E4F2DCCA5EBA2BCF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLOGGER_WWISEINTERNALLOGERROR_OFFSET))(E4F2DCCA5EBA2BCF);
	}

	static ::System::Void Message(::System::String* E4F2DCCA5EBA2BCF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AKLOGGER_MESSAGE_OFFSET))(E4F2DCCA5EBA2BCF);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLOGGER_INIT_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKLOGGER_FINALIZE_OFFSET))(this);
	}

	static ::AkLogger* get_Instance()
	{
		return ((::AkLogger*(*)())((::PBYTE)hIl2Cpp + AKLOGGER_GET_INSTANCE_OFFSET))();
	}
};
