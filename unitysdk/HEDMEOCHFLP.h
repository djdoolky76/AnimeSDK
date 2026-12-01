#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUICoopTeam3D; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HEDMEOCHFLP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17E3F8B0)
#define HEDMEOCHFLP_MDCJBLBIEJA_OFFSET UNITYSDK_OFFSET(0x17E3FAE0)
#define HEDMEOCHFLP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17E3F7C0)

inline static constexpr unsigned int HEDMEOCHFLP_TypeDefinitionIndex = 56868;

class HEDMEOCHFLP : public ::System::Object
{
public:
	static ::MoleMole::ConfigUICoopTeam3D** StaticGet_GDCKNMPBJHD()
	{
		return (::MoleMole::ConfigUICoopTeam3D**)Il2CppClass::FromTypeDefinitionIndex(HEDMEOCHFLP_TypeDefinitionIndex)->GetStaticField(0x507B0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + HEDMEOCHFLP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HEDMEOCHFLP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::ConfigUICoopTeam3D* MDCJBLBIEJA()
	{
		return ((::MoleMole::ConfigUICoopTeam3D*(*)())((::PBYTE)hIl2Cpp + HEDMEOCHFLP_MDCJBLBIEJA_OFFSET))();
	}
};
