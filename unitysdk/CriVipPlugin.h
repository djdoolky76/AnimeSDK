#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIVIPPLUGIN_FINALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0x852B4B0)
#define CRIVIPPLUGIN_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x852B800)
#define CRIVIPPLUGIN_INITIALIZELIBRARY_OFFSET UNITYSDK_OFFSET(0x852B9A0)
#define CRIVIPPLUGIN_ISLIBRARYINITIALIZED_OFFSET UNITYSDK_OFFSET(0x852B680)
#define CRIVIPPLUGIN_SETCONFIGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x852B850)
#define CRIVIPPLUGIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x852B7D0)
#define CRIVIPPLUGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x852B7F0)

inline static constexpr unsigned int CriVipPlugin_TypeDefinitionIndex = 46919;

class CriVipPlugin : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_renderingEventOffset()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CriVipPlugin_TypeDefinitionIndex)->GetStaticField(0x6B8, 1);
	}
	static ::System::Boolean* StaticGet_isConfigured()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CriVipPlugin_TypeDefinitionIndex)->GetStaticField(0x6BC, 1);
	}
	static ::System::Boolean* StaticGet_enabledMultithreadedRendering()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CriVipPlugin_TypeDefinitionIndex)->GetStaticField(0x6BD, 1);
	}
	static ::System::Int32* StaticGet_initializationCount()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CriVipPlugin_TypeDefinitionIndex)->GetStaticField(0x6C0, 1);
	}
	// static const ::System::String* PluginName; // 0x0
	// static const ::System::Runtime::InteropServices::CallingConvention PluginCallingConvention = 0x2; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIVIPPLUGIN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPPLUGIN__CTOR_OFFSET))(this);
	}

	static ::System::Void FinalizeLibrary()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIVIPPLUGIN_FINALIZELIBRARY_OFFSET))();
	}

	static ::System::Boolean IsLibraryInitialized()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CRIVIPPLUGIN_ISLIBRARYINITIALIZED_OFFSET))();
	}

	static ::System::Boolean get_isInitialized()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CRIVIPPLUGIN_GET_ISINITIALIZED_OFFSET))();
	}

	static ::System::Void SetConfigParameters()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIVIPPLUGIN_SETCONFIGPARAMETERS_OFFSET))();
	}

	static ::System::Void InitializeLibrary()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CRIVIPPLUGIN_INITIALIZELIBRARY_OFFSET))();
	}
};
