#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AKUNITYSOUNDENGINEINITIALIZATION_CLEARBANKS_OFFSET UNITYSDK_OFFSET(0x613B140)
#define AKUNITYSOUNDENGINEINITIALIZATION_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x60F8F60)
#define AKUNITYSOUNDENGINEINITIALIZATION_INITIALIZESOUNDENGINE_OFFSET UNITYSDK_OFFSET(0x61397A0)
#define AKUNITYSOUNDENGINEINITIALIZATION_LOADINITBANK_OFFSET UNITYSDK_OFFSET(0x613B230)
#define AKUNITYSOUNDENGINEINITIALIZATION_RESETBANKS_OFFSET UNITYSDK_OFFSET(0x613A8C0)
#define AKUNITYSOUNDENGINEINITIALIZATION_RESETSOUNDENGINE_1_OFFSET UNITYSDK_OFFSET(0x613AE20)
#define AKUNITYSOUNDENGINEINITIALIZATION_RESETSOUNDENGINE_OFFSET UNITYSDK_OFFSET(0x60F8F90)
#define AKUNITYSOUNDENGINEINITIALIZATION_SHOULDKEEPSOUNDENGINEENABLED_OFFSET UNITYSDK_OFFSET(0x613AE10)
#define AKUNITYSOUNDENGINEINITIALIZATION_TERMINATESOUNDENGINE_1_OFFSET UNITYSDK_OFFSET(0x613AAA0)
#define AKUNITYSOUNDENGINEINITIALIZATION_TERMINATESOUNDENGINE_OFFSET UNITYSDK_OFFSET(0x613AA90)
#define AKUNITYSOUNDENGINEINITIALIZATION__CTOR_OFFSET UNITYSDK_OFFSET(0x6139790)

inline static constexpr unsigned int AkUnitySoundEngineInitialization_TypeDefinitionIndex = 55871;

class AkUnitySoundEngineInitialization : public ::System::Object
{
public:
	static ::AkUnitySoundEngineInitialization** StaticGet_m_Instance()
	{
		return (::AkUnitySoundEngineInitialization**)Il2CppClass::FromTypeDefinitionIndex(AkUnitySoundEngineInitialization_TypeDefinitionIndex)->GetStaticField(0xF8, 2);
	}
	::System::Action* terminationDelegate; // 0x10
	::System::Action* reInitializationDelegate; // 0x18
	::System::Action* initializationDelegate; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION__CTOR_OFFSET))(this);
	}

	::System::Boolean InitializeSoundEngine()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_INITIALIZESOUNDENGINE_OFFSET))(this);
	}

	::System::Void ResetBanks()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_RESETBANKS_OFFSET))(this);
	}

	::System::Void TerminateSoundEngine()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_TERMINATESOUNDENGINE_OFFSET))(this);
	}

	::System::Void ResetSoundEngine()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_RESETSOUNDENGINE_OFFSET))(this);
	}

	::System::Boolean ShouldKeepSoundEngineEnabled()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_SHOULDKEEPSOUNDENGINEENABLED_OFFSET))(this);
	}

	::System::Void TerminateSoundEngine_1(::System::Boolean FEECE60F5ED952D1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_TERMINATESOUNDENGINE_1_OFFSET))(this, FEECE60F5ED952D1);
	}

	::System::Void ClearBanks()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_CLEARBANKS_OFFSET))(this);
	}

	static ::AkUnitySoundEngineInitialization* get_Instance()
	{
		return ((::AkUnitySoundEngineInitialization*(*)())((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_GET_INSTANCE_OFFSET))();
	}

	::System::Boolean ResetSoundEngine_1(::System::Boolean E3E1072981EAA9BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_RESETSOUNDENGINE_1_OFFSET))(this, E3E1072981EAA9BE);
	}

	::System::Void LoadInitBank()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKUNITYSOUNDENGINEINITIALIZATION_LOADINITBANK_OFFSET))(this);
	}
};
