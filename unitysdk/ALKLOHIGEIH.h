#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class ConfigMainCityObject;
class MainCityObjectState_ScriptConfig;
class TrafficRedLimitArea;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ClientSceneObjectStateLooperConfigBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ALKLOHIGEIH_CDMODAIKPAL_OFFSET UNITYSDK_OFFSET(0x13A8FEF0)
#define ALKLOHIGEIH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13A8FBE0)
#define ALKLOHIGEIH_DHICNIMILGJ_OFFSET UNITYSDK_OFFSET(0x13A90020)
#define ALKLOHIGEIH_EFPFLBLHIHC_OFFSET UNITYSDK_OFFSET(0x13A90150)
#define ALKLOHIGEIH_GLLLGDGAENE_OFFSET UNITYSDK_OFFSET(0x13A90300)
#define ALKLOHIGEIH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13A8FE20)
#define ALKLOHIGEIH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13A8FB40)
#define ALKLOHIGEIH__CTOR_OFFSET UNITYSDK_OFFSET(0x13A8FAB0)

inline static constexpr unsigned int ALKLOHIGEIH_TypeDefinitionIndex = 67909;

class ALKLOHIGEIH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKLOHIGEIH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ALKLOHIGEIH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::ConfigMainCityObject*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::ConfigMainCityObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKLOHIGEIH_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + ALKLOHIGEIH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MainCityObjectState_ScriptConfig* CDMODAIKPAL(::System::String* HFFFJCJHBML)
	{
		return ((::MainCityObjectState_ScriptConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ALKLOHIGEIH_CDMODAIKPAL_OFFSET))(this, HFFFJCJHBML);
	}

	::System::Collections::Generic::List_1<::MoleMole::ClientSceneObjectStateLooperConfigBase*>* DHICNIMILGJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ClientSceneObjectStateLooperConfigBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKLOHIGEIH_DHICNIMILGJ_OFFSET))(this);
	}

	::System::Int32 EFPFLBLHIHC(::System::Int32 LGBINABCMFD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALKLOHIGEIH_EFPFLBLHIHC_OFFSET))(this, LGBINABCMFD);
	}

	::TrafficRedLimitArea* GLLLGDGAENE(::System::String* IJOHHKPIMPL)
	{
		return ((::TrafficRedLimitArea*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ALKLOHIGEIH_GLLLGDGAENE_OFFSET))(this, IJOHHKPIMPL);
	}
};
