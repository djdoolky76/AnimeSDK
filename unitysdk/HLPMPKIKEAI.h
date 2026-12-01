#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLogicMovementRegistry; }
namespace MoleMole::Config { class ConfigMovement; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HLPMPKIKEAI_BOABAJJEHJI_OFFSET UNITYSDK_OFFSET(0xD0071F0)
#define HLPMPKIKEAI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0xD006A90)
#define HLPMPKIKEAI_FKJNPFIDLFM_OFFSET UNITYSDK_OFFSET(0xD006DC0)
#define HLPMPKIKEAI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0xD0069A0)
#define HLPMPKIKEAI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0xD006D20)
#define HLPMPKIKEAI__CCTOR_OFFSET UNITYSDK_OFFSET(0xD006990)

inline static constexpr unsigned int HLPMPKIKEAI_TypeDefinitionIndex = 54161;

class HLPMPKIKEAI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigMovement*>** StaticGet_BNAGEAPNDBB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigMovement*>**)Il2CppClass::FromTypeDefinitionIndex(HLPMPKIKEAI_TypeDefinitionIndex)->GetStaticField(0x3E000);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLPMPKIKEAI__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + HLPMPKIKEAI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HLPMPKIKEAI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLPMPKIKEAI_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void FKJNPFIDLFM(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLogicMovementRegistry*>* MKADOJPONHO)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLogicMovementRegistry*>*))((::PBYTE)hIl2Cpp + HLPMPKIKEAI_FKJNPFIDLFM_OFFSET))(MKADOJPONHO);
	}

	static ::MoleMole::Config::ConfigMovement* BOABAJJEHJI(::System::String* OKPINPMLBMG)
	{
		return ((::MoleMole::Config::ConfigMovement*(*)(::System::String*))((::PBYTE)hIl2Cpp + HLPMPKIKEAI_BOABAJJEHJI_OFFSET))(OKPINPMLBMG);
	}
};
