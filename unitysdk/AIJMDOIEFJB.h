#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/PlayerAccessoryType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigPlayerAccessory; }
namespace MoleMole::Config { class PlayerAccessorySkinData; }
namespace MoleMole::Config { class PlayerAccessoryTabData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIJMDOIEFJB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14C41300)
#define AIJMDOIEFJB_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x14C41890)
#define AIJMDOIEFJB_EJDHPFPGMNK_OFFSET UNITYSDK_OFFSET(0x14C415B0)
#define AIJMDOIEFJB_GDLLGIDKGHM_OFFSET UNITYSDK_OFFSET(0x14C41D20)
#define AIJMDOIEFJB_IFDDDKOLFGG_OFFSET UNITYSDK_OFFSET(0x14C41390)
#define AIJMDOIEFJB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14C41B70)
#define AIJMDOIEFJB__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C41260)

inline static constexpr unsigned int AIJMDOIEFJB_TypeDefinitionIndex = 96463;

class AIJMDOIEFJB : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::PlayerAccessorySkinData*>** StaticGet_CGLJLDDLPHL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::PlayerAccessorySkinData*>**)Il2CppClass::FromTypeDefinitionIndex(AIJMDOIEFJB_TypeDefinitionIndex)->GetStaticField(0x4A650);
	}
	static ::MoleMole::Config::ConfigPlayerAccessory** StaticGet_AGBFOKDONDO()
	{
		return (::MoleMole::Config::ConfigPlayerAccessory**)Il2CppClass::FromTypeDefinitionIndex(AIJMDOIEFJB_TypeDefinitionIndex)->GetStaticField(0x4A658);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIJMDOIEFJB__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + AIJMDOIEFJB_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean EJDHPFPGMNK(::System::Int32 PKLLJJCNPHE, ::MoleMole::PlayerAccessoryType KOJDCNIKDNF, ::MoleMole::Config::PlayerAccessoryTabData*& FNBDDGINFIM, ::System::Boolean FCLDMHKBIFC)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::PlayerAccessoryType, ::MoleMole::Config::PlayerAccessoryTabData*&, ::System::Boolean))((::PBYTE)hIl2Cpp + AIJMDOIEFJB_EJDHPFPGMNK_OFFSET))(PKLLJJCNPHE, KOJDCNIKDNF, FNBDDGINFIM, FCLDMHKBIFC);
	}

	static ::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AIJMDOIEFJB_DNKLELMMKMA_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + AIJMDOIEFJB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void GDLLGIDKGHM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIJMDOIEFJB_GDLLGIDKGHM_OFFSET))();
	}

	static ::System::Void IFDDDKOLFGG(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + AIJMDOIEFJB_IFDDDKOLFGG_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
