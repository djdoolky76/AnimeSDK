#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ComicImgStyle; }
namespace MoleMole { class ComicImgStyleConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FOEOEEMALMJ_BFKPPJAMBHM_OFFSET UNITYSDK_OFFSET(0x1406B650)
#define FOEOEEMALMJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1406B920)
#define FOEOEEMALMJ_CPLDGAKJHEF_OFFSET UNITYSDK_OFFSET(0x1406B2B0)
#define FOEOEEMALMJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1406B830)
#define FOEOEEMALMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1406B2A0)

inline static constexpr unsigned int FOEOEEMALMJ_TypeDefinitionIndex = 83434;

class FOEOEEMALMJ : public ::System::Object
{
public:
	static ::MoleMole::ComicImgStyleConfig** StaticGet_CCICEFOEDBM()
	{
		return (::MoleMole::ComicImgStyleConfig**)Il2CppClass::FromTypeDefinitionIndex(FOEOEEMALMJ_TypeDefinitionIndex)->GetStaticField(0x4AD30);
	}
	// static const ::System::String* IGJHHJIEOOA; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOEOEEMALMJ__CCTOR_OFFSET))();
	}

	static ::MoleMole::ComicImgStyle* CPLDGAKJHEF(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ComicImgStyle*(*)(::System::String*))((::PBYTE)hIl2Cpp + FOEOEEMALMJ_CPLDGAKJHEF_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FOEOEEMALMJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::ComicImgStyleConfig* BFKPPJAMBHM()
	{
		return ((::MoleMole::ComicImgStyleConfig*(*)())((::PBYTE)hIl2Cpp + FOEOEEMALMJ_BFKPPJAMBHM_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FOEOEEMALMJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
