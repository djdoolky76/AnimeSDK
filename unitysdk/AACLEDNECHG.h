#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNHLKKJKIDC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LKAJLFNMBFL.h"
#include "unitysdk/OHAKFEKJFKL.h"

#define AACLEDNECHG_LLJKHMNOOFO_OFFSET UNITYSDK_OFFSET(0x1799CB80)
#define AACLEDNECHG_OBAMPDBLLAH_OFFSET UNITYSDK_OFFSET(0x1799CAD0)
#define AACLEDNECHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1799CB40)
#define AACLEDNECHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1799CAC0)

inline static constexpr unsigned int AACLEDNECHG_TypeDefinitionIndex = 54976;

class AACLEDNECHG : public ::System::Object
{
public:
	static ::AACLEDNECHG** StaticGet_IPOGONNLEIC()
	{
		return (::AACLEDNECHG**)Il2CppClass::FromTypeDefinitionIndex(AACLEDNECHG_TypeDefinitionIndex)->GetStaticField(0x3D2C0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AACLEDNECHG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AACLEDNECHG__CCTOR_OFFSET))();
	}

	::LNHLKKJKIDC OBAMPDBLLAH(::System::Int32 FGLFIIKEACE, ::LKAJLFNMBFL& GEMHOIMAJID, ::OHAKFEKJFKL& DLPBGGNEOEN)
	{
		return ((::LNHLKKJKIDC(*)(::PVOID, ::System::Int32, ::LKAJLFNMBFL&, ::OHAKFEKJFKL&))((::PBYTE)hIl2Cpp + AACLEDNECHG_OBAMPDBLLAH_OFFSET))(this, FGLFIIKEACE, GEMHOIMAJID, DLPBGGNEOEN);
	}

	::LNHLKKJKIDC LLJKHMNOOFO(::System::Int32 FGLFIIKEACE, ::LKAJLFNMBFL& GEMHOIMAJID, ::OHAKFEKJFKL& DLPBGGNEOEN)
	{
		return ((::LNHLKKJKIDC(*)(::PVOID, ::System::Int32, ::LKAJLFNMBFL&, ::OHAKFEKJFKL&))((::PBYTE)hIl2Cpp + AACLEDNECHG_LLJKHMNOOFO_OFFSET))(this, FGLFIIKEACE, GEMHOIMAJID, DLPBGGNEOEN);
	}
};
