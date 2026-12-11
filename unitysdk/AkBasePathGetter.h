#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkBasePathGetter_A2C4E4983ADFE485;
namespace System { class String; }

#define AKBASEPATHGETTER_ADJUSTFULLBASEPATHFORPLATFORM_OFFSET UNITYSDK_OFFSET(0x6109F50)
#define AKBASEPATHGETTER_EVALUATEGAMEPATHS_OFFSET UNITYSDK_OFFSET(0x6109FA0)
#define AKBASEPATHGETTER_GETDECODEDBANKPATH_OFFSET UNITYSDK_OFFSET(0x610A2F0)
#define AKBASEPATHGETTER_GETPERSISTENTDATAPATH_OFFSET UNITYSDK_OFFSET(0x610A2A0)
#define AKBASEPATHGETTER_GETPLATFORMBASEPATH_OFFSET UNITYSDK_OFFSET(0x6109DB0)
#define AKBASEPATHGETTER_GETPLATFORMNAME_OFFSET UNITYSDK_OFFSET(0x60F9120)
#define AKBASEPATHGETTER_GET_DECODEDBANKFULLPATH_OFFSET UNITYSDK_OFFSET(0x610A3C0)
#define AKBASEPATHGETTER_GET_LOGWARNINGS_OFFSET UNITYSDK_OFFSET(0x610A340)
#define AKBASEPATHGETTER_GET_OFFSET UNITYSDK_OFFSET(0x610A3F0)
#define AKBASEPATHGETTER_GET_PERSISTENTDATAPATH_OFFSET UNITYSDK_OFFSET(0x610A3D0)
#define AKBASEPATHGETTER_GET_SOUNDBANKBASEPATH_OFFSET UNITYSDK_OFFSET(0x610A370)
#define AKBASEPATHGETTER_INITBANKEXISTS_OFFSET UNITYSDK_OFFSET(0x610A2D0)
#define AKBASEPATHGETTER_SET_DECODEDBANKFULLPATH_OFFSET UNITYSDK_OFFSET(0x610A330)
#define AKBASEPATHGETTER_SET_LOGWARNINGS_OFFSET UNITYSDK_OFFSET(0x610A380)
#define AKBASEPATHGETTER_SET_PERSISTENTDATAPATH_OFFSET UNITYSDK_OFFSET(0x610A3B0)
#define AKBASEPATHGETTER_SET_SOUNDBANKBASEPATH_OFFSET UNITYSDK_OFFSET(0x6109F90)
#define AKBASEPATHGETTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6109D70)
#define AKBASEPATHGETTER__CTOR_OFFSET UNITYSDK_OFFSET(0x610A3E0)

inline static constexpr unsigned int AkBasePathGetter_TypeDefinitionIndex = 55835;

class AkBasePathGetter : public ::System::Object
{
public:
	static ::AkBasePathGetter_A2C4E4983ADFE485** StaticGet_GetCustomPlatformName()
	{
		return (::AkBasePathGetter_A2C4E4983ADFE485**)Il2CppClass::FromTypeDefinitionIndex(AkBasePathGetter_TypeDefinitionIndex)->GetStaticField(0x48, 2);
	}
	static ::System::String** StaticGet_DefaultPlatformName()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AkBasePathGetter_TypeDefinitionIndex)->GetStaticField(0x50, 2);
	}
	static ::System::String** StaticGet_DefaultBasePath()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AkBasePathGetter_TypeDefinitionIndex)->GetStaticField(0x58, 2);
	}
	static ::AkBasePathGetter** StaticGet_Instance()
	{
		return (::AkBasePathGetter**)Il2CppClass::FromTypeDefinitionIndex(AkBasePathGetter_TypeDefinitionIndex)->GetStaticField(0x60, 2);
	}
	static ::System::Boolean* StaticGet_LogWarnings_Internal()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AkBasePathGetter_TypeDefinitionIndex)->GetStaticField(0x11, 1);
	}
	// static const ::System::String* DecodedBankFolder; // 0x0
	::System::String* _PersistentDataPath_k__BackingField; // 0x10
	::System::String* _SoundBankBasePath_k__BackingField; // 0x18
	::System::String* _DecodedBankFullPath_k__BackingField; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKBASEPATHGETTER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER__CTOR_OFFSET))(this);
	}

	static ::System::String* GetPlatformBasePath()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_GETPLATFORMBASEPATH_OFFSET))();
	}

	static ::System::String* GetPlatformName()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_GETPLATFORMNAME_OFFSET))();
	}

	static ::System::Void AdjustFullBasePathForPlatform(::System::String*& ADED649CD4DD5A22)
	{
		return ((::System::Void(*)(::System::String*&))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_ADJUSTFULLBASEPATHFORPLATFORM_OFFSET))(ADED649CD4DD5A22);
	}

	::System::Void set_SoundBankBasePath(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_SET_SOUNDBANKBASEPATH_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EvaluateGamePaths()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_EVALUATEGAMEPATHS_OFFSET))(this);
	}

	::System::Void set_DecodedBankFullPath(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_SET_DECODEDBANKFULLPATH_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean get_LogWarnings()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_GET_LOGWARNINGS_OFFSET))();
	}

	::System::String* get_SoundBankBasePath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_GET_SOUNDBANKBASEPATH_OFFSET))(this);
	}

	static ::System::String* GetPersistentDataPath()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_GETPERSISTENTDATAPATH_OFFSET))();
	}

	static ::System::Void set_LogWarnings(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_SET_LOGWARNINGS_OFFSET))(E195662459BB85EA);
	}

	static ::System::String* GetDecodedBankPath()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_GETDECODEDBANKPATH_OFFSET))();
	}

	::System::Void set_PersistentDataPath(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_SET_PERSISTENTDATAPATH_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::Boolean InitBankExists(::System::String* AA56148821ACF858)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_INITBANKEXISTS_OFFSET))(AA56148821ACF858);
	}

	::System::String* get_DecodedBankFullPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_GET_DECODEDBANKFULLPATH_OFFSET))(this);
	}

	::System::String* get_PersistentDataPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_GET_PERSISTENTDATAPATH_OFFSET))(this);
	}

	static ::AkBasePathGetter* Get()
	{
		return ((::AkBasePathGetter*(*)())((::PBYTE)hIl2Cpp + AKBASEPATHGETTER_GET_OFFSET))();
	}
};
