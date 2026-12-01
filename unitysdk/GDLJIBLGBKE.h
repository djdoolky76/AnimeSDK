#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/SurfGameItemDataEntry.h"
#include "unitysdk/MoleMole/Config/SurfGameTriggerDataEntry.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSurfGameItemData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDLJIBLGBKE_BADDMLFMIDD_OFFSET UNITYSDK_OFFSET(0x13C9C0A0)
#define GDLJIBLGBKE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13C9B950)
#define GDLJIBLGBKE_MGMAOLHMKPG_OFFSET UNITYSDK_OFFSET(0x13C9B790)
#define GDLJIBLGBKE_MIEEBIAFKGJ_OFFSET UNITYSDK_OFFSET(0x13C9C5B0)
#define GDLJIBLGBKE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13C9B860)
#define GDLJIBLGBKE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13C9C680)
#define GDLJIBLGBKE_OFGNNJOOEDO_OFFSET UNITYSDK_OFFSET(0x13C9C0F0)
#define GDLJIBLGBKE_PEJJLCMLDIF_OFFSET UNITYSDK_OFFSET(0x13C9BBE0)
#define GDLJIBLGBKE__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C9B780)
#define GDLJIBLGBKE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9B770)

inline static constexpr unsigned int GDLJIBLGBKE_TypeDefinitionIndex = 41306;

class GDLJIBLGBKE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::SurfGameItemDataEntry>** StaticGet_HMPPIDCFBNM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::SurfGameItemDataEntry>**)Il2CppClass::FromTypeDefinitionIndex(GDLJIBLGBKE_TypeDefinitionIndex)->GetStaticField(0x4AE30);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::SurfGameTriggerDataEntry>** StaticGet_NFPKKDPDCDN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::SurfGameTriggerDataEntry>**)Il2CppClass::FromTypeDefinitionIndex(GDLJIBLGBKE_TypeDefinitionIndex)->GetStaticField(0x4AE38);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLJIBLGBKE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDLJIBLGBKE__CCTOR_OFFSET))();
	}

	static ::System::Boolean MGMAOLHMKPG(::System::Int32 JJEAPGJFNDF, ::MoleMole::Config::SurfGameItemDataEntry& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::Config::SurfGameItemDataEntry&))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_MGMAOLHMKPG_OFFSET))(JJEAPGJFNDF, HNKPIJBBEMN);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void PEJJLCMLDIF(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSurfGameItemData*>* OKIJKALPNEA)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSurfGameItemData*>*))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_PEJJLCMLDIF_OFFSET))(OKIJKALPNEA);
	}

	static ::System::Void BADDMLFMIDD(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSurfGameItemData*>* OKIJKALPNEA)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSurfGameItemData*>*))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_BADDMLFMIDD_OFFSET))(OKIJKALPNEA);
	}

	static ::System::Boolean MIEEBIAFKGJ(::System::Int32 JJEAPGJFNDF, ::MoleMole::Config::SurfGameTriggerDataEntry& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::Config::SurfGameTriggerDataEntry&))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_MIEEBIAFKGJ_OFFSET))(JJEAPGJFNDF, HNKPIJBBEMN);
	}

	static ::System::Void OFGNNJOOEDO(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSurfGameItemData*>* OKIJKALPNEA)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigSurfGameItemData*>*))((::PBYTE)hIl2Cpp + GDLJIBLGBKE_OFGNNJOOEDO_OFFSET))(OKIJKALPNEA);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDLJIBLGBKE_OCBKAGJIFII_OFFSET))();
	}
};
