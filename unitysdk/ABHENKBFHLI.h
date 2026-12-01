#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLogicRotationRegistry; }
namespace MoleMole::Config { class ConfigRotation; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABHENKBFHLI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1576D490)
#define ABHENKBFHLI_FKJNPFIDLFM_OFFSET UNITYSDK_OFFSET(0x1576CDE0)
#define ABHENKBFHLI_GLNEAONABOO_OFFSET UNITYSDK_OFFSET(0x1576D210)
#define ABHENKBFHLI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1576D720)
#define ABHENKBFHLI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1576D810)
#define ABHENKBFHLI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1576CDD0)

inline static constexpr unsigned int ABHENKBFHLI_TypeDefinitionIndex = 88153;

class ABHENKBFHLI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigRotation*>** StaticGet_BNAGEAPNDBB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigRotation*>**)Il2CppClass::FromTypeDefinitionIndex(ABHENKBFHLI_TypeDefinitionIndex)->GetStaticField(0x52C00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABHENKBFHLI__CCTOR_OFFSET))();
	}

	static ::System::Void FKJNPFIDLFM(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLogicRotationRegistry*>* MKADOJPONHO)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLogicRotationRegistry*>*))((::PBYTE)hIl2Cpp + ABHENKBFHLI_FKJNPFIDLFM_OFFSET))(MKADOJPONHO);
	}

	static ::MoleMole::Config::ConfigRotation* GLNEAONABOO(::System::String* OKPINPMLBMG)
	{
		return ((::MoleMole::Config::ConfigRotation*(*)(::System::String*))((::PBYTE)hIl2Cpp + ABHENKBFHLI_GLNEAONABOO_OFFSET))(OKPINPMLBMG);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ABHENKBFHLI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ABHENKBFHLI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABHENKBFHLI_OCBKAGJIFII_OFFSET))();
	}
};
