#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ChessboardTextureSheetTagsData; }
namespace MoleMole { class ChessboardTextureTagConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FPDGPLMICDJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15CFED40)
#define FPDGPLMICDJ_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x15CFEB60)
#define FPDGPLMICDJ_GHJCFLMFFAJ_OFFSET UNITYSDK_OFFSET(0x15CFE960)
#define FPDGPLMICDJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15CFF040)
#define FPDGPLMICDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15CFE950)

inline static constexpr unsigned int FPDGPLMICDJ_TypeDefinitionIndex = 74887;

class FPDGPLMICDJ : public ::System::Object
{
public:
	static ::MoleMole::ChessboardTextureSheetTagsData** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::ChessboardTextureSheetTagsData**)Il2CppClass::FromTypeDefinitionIndex(FPDGPLMICDJ_TypeDefinitionIndex)->GetStaticField(0x3A6C0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPDGPLMICDJ__CTOR_OFFSET))(this);
	}

	static ::MoleMole::ChessboardTextureTagConfig* GHJCFLMFFAJ(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ChessboardTextureTagConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + FPDGPLMICDJ_GHJCFLMFFAJ_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::ChessboardTextureSheetTagsData* DLBDKJIEIIM()
	{
		return ((::MoleMole::ChessboardTextureSheetTagsData*(*)())((::PBYTE)hIl2Cpp + FPDGPLMICDJ_DLBDKJIEIIM_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FPDGPLMICDJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FPDGPLMICDJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
