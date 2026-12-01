#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class MultiVersionDiffConfig; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JMHLIMCDNJK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17927070)
#define JMHLIMCDNJK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17926F80)

inline static constexpr unsigned int JMHLIMCDNJK_TypeDefinitionIndex = 55378;

class JMHLIMCDNJK : public ::System::Object
{
public:
	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + JMHLIMCDNJK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action_1<::Foundation::MultiVersionDiffConfig*>* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action_1<::Foundation::MultiVersionDiffConfig*>*))((::PBYTE)hIl2Cpp + JMHLIMCDNJK_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
