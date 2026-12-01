#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineDataExtraTargetEnumMap; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LLLEGEDHJIG_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x1D587F70)
#define LLLEGEDHJIG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1D587740)
#define LLLEGEDHJIG_INACJEPMLDB_OFFSET UNITYSDK_OFFSET(0x1D587900)
#define LLLEGEDHJIG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1D587E70)
#define LLLEGEDHJIG_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1D587C90)

inline static constexpr unsigned int LLLEGEDHJIG_TypeDefinitionIndex = 91444;

class LLLEGEDHJIG : public ::System::Object
{
public:
	static ::MoleMole::ConfigTimelineDataExtraTargetEnumMap** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::ConfigTimelineDataExtraTargetEnumMap**)Il2CppClass::FromTypeDefinitionIndex(LLLEGEDHJIG_TypeDefinitionIndex)->GetStaticField(0x52120);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LLLEGEDHJIG_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::String* INACJEPMLDB(::System::String* NNMIICLMKHA)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + LLLEGEDHJIG_INACJEPMLDB_OFFSET))(NNMIICLMKHA);
	}

	static ::MoleMole::ConfigTimelineDataExtraTargetEnumMap* OLCNOHFOOAE()
	{
		return ((::MoleMole::ConfigTimelineDataExtraTargetEnumMap*(*)())((::PBYTE)hIl2Cpp + LLLEGEDHJIG_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LLLEGEDHJIG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::ConfigTimelineDataExtraTargetEnumMap* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::ConfigTimelineDataExtraTargetEnumMap*))((::PBYTE)hIl2Cpp + LLLEGEDHJIG_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}
};
