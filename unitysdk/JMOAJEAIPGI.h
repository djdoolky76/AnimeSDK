#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigInteractEntry; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JMOAJEAIPGI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15B33D20)
#define JMOAJEAIPGI_EOIFPLADOLE_OFFSET UNITYSDK_OFFSET(0x15B34AB0)
#define JMOAJEAIPGI_HNAPDIIIKNE_OFFSET UNITYSDK_OFFSET(0x15B347A0)
#define JMOAJEAIPGI_JMDHMEMMHKA_OFFSET UNITYSDK_OFFSET(0x15B34230)
#define JMOAJEAIPGI_OAHHADNGPCL_OFFSET UNITYSDK_OFFSET(0x15B34360)
#define JMOAJEAIPGI_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15B34270)
#define JMOAJEAIPGI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15B33CD0)
#define JMOAJEAIPGI__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B33CC0)

inline static constexpr unsigned int JMOAJEAIPGI_TypeDefinitionIndex = 55364;

class JMOAJEAIPGI : public ::System::Object
{
public:
	static ::Il2CppArray<::Foundation::AssetPath>** StaticGet_KDPDBEMPKJF()
	{
		return (::Il2CppArray<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(JMOAJEAIPGI_TypeDefinitionIndex)->GetStaticField(0x34950);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::InteractEntry*>** StaticGet_MCEAALIHJJB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::InteractEntry*>**)Il2CppClass::FromTypeDefinitionIndex(JMOAJEAIPGI_TypeDefinitionIndex)->GetStaticField(0x34958);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMOAJEAIPGI__CCTOR_OFFSET))();
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMOAJEAIPGI_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void JMDHMEMMHKA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMOAJEAIPGI_JMDHMEMMHKA_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void OAHHADNGPCL(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigInteractEntry*>* AACNOHGMEKK)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigInteractEntry*>*))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_OAHHADNGPCL_OFFSET))(AACNOHGMEKK);
	}

	static ::MoleMole::Config::InteractEntry* HNAPDIIIKNE(::System::String* HCDBEFHJHIJ)
	{
		return ((::MoleMole::Config::InteractEntry*(*)(::System::String*))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_HNAPDIIIKNE_OFFSET))(HCDBEFHJHIJ);
	}

	static ::System::Boolean EOIFPLADOLE(::System::String* HCDBEFHJHIJ)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + JMOAJEAIPGI_EOIFPLADOLE_OFFSET))(HCDBEFHJHIJ);
	}
};
