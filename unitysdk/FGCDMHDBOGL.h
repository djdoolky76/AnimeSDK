#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FGCDMHDBOGL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13866BB0)
#define FGCDMHDBOGL_MOJEJFIIBGJ_1_OFFSET UNITYSDK_OFFSET(0x13866830)
#define FGCDMHDBOGL_MOJEJFIIBGJ_OFFSET UNITYSDK_OFFSET(0x138667D0)
#define FGCDMHDBOGL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13866AC0)
#define FGCDMHDBOGL_OIDEJFIGHBI_OFFSET UNITYSDK_OFFSET(0x13866DD0)
#define FGCDMHDBOGL__CTOR_OFFSET UNITYSDK_OFFSET(0x138667C0)

inline static constexpr unsigned int FGCDMHDBOGL_TypeDefinitionIndex = 49604;

class FGCDMHDBOGL : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Double>** StaticGet_JPPJDAPKDKK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(FGCDMHDBOGL_TypeDefinitionIndex)->GetStaticField(0x3A630);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCDMHDBOGL__CTOR_OFFSET))(this);
	}

	static ::System::Double MOJEJFIIBGJ(::System::Single ALNOCOGKAHE)
	{
		return ((::System::Double(*)(::System::Single))((::PBYTE)hIl2Cpp + FGCDMHDBOGL_MOJEJFIIBGJ_OFFSET))(ALNOCOGKAHE);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FGCDMHDBOGL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Double MOJEJFIIBGJ_1(::System::Double ALNOCOGKAHE)
	{
		return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + FGCDMHDBOGL_MOJEJFIIBGJ_1_OFFSET))(ALNOCOGKAHE);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FGCDMHDBOGL_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Double OIDEJFIGHBI(::System::Int32 PEHIPGFBGLE)
	{
		return ((::System::Double(*)(::System::Int32))((::PBYTE)hIl2Cpp + FGCDMHDBOGL_OIDEJFIGHBI_OFFSET))(PEHIPGFBGLE);
	}
};
