#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ConfigMainCityObject;
class MainCityObjectState_ScriptConfig;
class TrafficRedLimitArea;
namespace MoleMole { class ClientSceneObjectStateLooperConfigBase; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CMDHBIKLMMD_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15E94CC0)
#define CMDHBIKLMMD_CDMODAIKPAL_OFFSET UNITYSDK_OFFSET(0x15E94EE0)
#define CMDHBIKLMMD_DHICNIMILGJ_OFFSET UNITYSDK_OFFSET(0x15E952E0)
#define CMDHBIKLMMD_EFPFLBLHIHC_OFFSET UNITYSDK_OFFSET(0x15E95500)
#define CMDHBIKLMMD_GLLLGDGAENE_OFFSET UNITYSDK_OFFSET(0x15E950E0)
#define CMDHBIKLMMD_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15E94BD0)

inline static constexpr unsigned int CMDHBIKLMMD_TypeDefinitionIndex = 80333;

class CMDHBIKLMMD : public ::System::Object
{
public:
	static ::ConfigMainCityObject** StaticGet_HBJOMBHDEDL()
	{
		return (::ConfigMainCityObject**)Il2CppClass::FromTypeDefinitionIndex(CMDHBIKLMMD_TypeDefinitionIndex)->GetStaticField(0x4A7D0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CMDHBIKLMMD_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MainCityObjectState_ScriptConfig* CDMODAIKPAL(::System::String* HFFFJCJHBML)
	{
		return ((::MainCityObjectState_ScriptConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + CMDHBIKLMMD_CDMODAIKPAL_OFFSET))(HFFFJCJHBML);
	}

	static ::TrafficRedLimitArea* GLLLGDGAENE(::System::String* IJOHHKPIMPL)
	{
		return ((::TrafficRedLimitArea*(*)(::System::String*))((::PBYTE)hIl2Cpp + CMDHBIKLMMD_GLLLGDGAENE_OFFSET))(IJOHHKPIMPL);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::ClientSceneObjectStateLooperConfigBase*>* DHICNIMILGJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::ClientSceneObjectStateLooperConfigBase*>*(*)())((::PBYTE)hIl2Cpp + CMDHBIKLMMD_DHICNIMILGJ_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CMDHBIKLMMD_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Int32 EFPFLBLHIHC(::System::Int32 LGBINABCMFD)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + CMDHBIKLMMD_EFPFLBLHIHC_OFFSET))(LGBINABCMFD);
	}
};
