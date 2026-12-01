#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigDigibooNewbie; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ADLBFDNHDGG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x136DA9F0)
#define ADLBFDNHDGG_EAKDPLAHFJA_OFFSET UNITYSDK_OFFSET(0x136DACD0)
#define ADLBFDNHDGG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x136DA900)

inline static constexpr unsigned int ADLBFDNHDGG_TypeDefinitionIndex = 66462;

class ADLBFDNHDGG : public ::System::Object
{
public:
	static ::MoleMole::ConfigDigibooNewbie** StaticGet_MKHIMAAKFAG()
	{
		return (::MoleMole::ConfigDigibooNewbie**)Il2CppClass::FromTypeDefinitionIndex(ADLBFDNHDGG_TypeDefinitionIndex)->GetStaticField(0x40660);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ADLBFDNHDGG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI, ::System::Boolean ANFHPCOPDCJ)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + ADLBFDNHDGG_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI, ANFHPCOPDCJ);
	}

	static ::MoleMole::ConfigDigibooNewbie* EAKDPLAHFJA()
	{
		return ((::MoleMole::ConfigDigibooNewbie*(*)())((::PBYTE)hIl2Cpp + ADLBFDNHDGG_EAKDPLAHFJA_OFFSET))();
	}
};
