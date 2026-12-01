#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MMGNOMBLMAJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15683630)
#define MMGNOMBLMAJ_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x15683AB0)
#define MMGNOMBLMAJ_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x156836C0)
#define MMGNOMBLMAJ_LCIMJIMJMIP_OFFSET UNITYSDK_OFFSET(0x156838B0)
#define MMGNOMBLMAJ_NGFMOGLMANK_OFFSET UNITYSDK_OFFSET(0x156830F0)
#define MMGNOMBLMAJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15683480)
#define MMGNOMBLMAJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x156830E0)

inline static constexpr unsigned int MMGNOMBLMAJ_TypeDefinitionIndex = 40471;

class MMGNOMBLMAJ : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHollowChessboard** StaticGet_INJMFJHCBNE()
	{
		return (::MoleMole::Config::ConfigHollowChessboard**)Il2CppClass::FromTypeDefinitionIndex(MMGNOMBLMAJ_TypeDefinitionIndex)->GetStaticField(0x33C90);
	}
	static ::System::Boolean* StaticGet_AKFGNBNDIOF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MMGNOMBLMAJ_TypeDefinitionIndex)->GetStaticField(0xB380);
	}
	static ::System::Boolean* StaticGet_EGALDNCFFNC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MMGNOMBLMAJ_TypeDefinitionIndex)->GetStaticField(0xB381);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMGNOMBLMAJ__CCTOR_OFFSET))();
	}

	static ::System::Void NGFMOGLMANK(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MMGNOMBLMAJ_NGFMOGLMANK_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MMGNOMBLMAJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MMGNOMBLMAJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMGNOMBLMAJ_IAMCNAPKOPA_OFFSET))();
	}

	static ::MoleMole::Config::ConfigHollowChessboard* LCIMJIMJMIP()
	{
		return ((::MoleMole::Config::ConfigHollowChessboard*(*)())((::PBYTE)hIl2Cpp + MMGNOMBLMAJ_LCIMJIMJMIP_OFFSET))();
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMGNOMBLMAJ_GNGJDGBAFNG_OFFSET))();
	}
};
