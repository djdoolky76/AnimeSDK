#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUISound; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define APIFIOODCCK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19958990)
#define APIFIOODCCK_EMLHJJDHPIA_OFFSET UNITYSDK_OFFSET(0x19958DD0)
#define APIFIOODCCK_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x19958F40)
#define APIFIOODCCK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x19958F90)

inline static constexpr unsigned int APIFIOODCCK_TypeDefinitionIndex = 83376;

class APIFIOODCCK : public ::System::Object
{
public:
	static ::MoleMole::ConfigUISound** StaticGet_CIBNNJHMCGA()
	{
		return (::MoleMole::ConfigUISound**)Il2CppClass::FromTypeDefinitionIndex(APIFIOODCCK_TypeDefinitionIndex)->GetStaticField(0x54B50);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + APIFIOODCCK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::ConfigUISound* EMLHJJDHPIA()
	{
		return ((::MoleMole::ConfigUISound*(*)())((::PBYTE)hIl2Cpp + APIFIOODCCK_EMLHJJDHPIA_OFFSET))();
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APIFIOODCCK_IAMCNAPKOPA_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + APIFIOODCCK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
