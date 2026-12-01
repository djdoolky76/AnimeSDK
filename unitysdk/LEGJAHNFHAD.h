#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
namespace System::Collections { class IEnumerable; }
template <typename T> class OFFOKECEPFF_1;

#define LEGJAHNFHAD_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x1588E440)
#define LEGJAHNFHAD_GBNEMMKDHFP_OFFSET UNITYSDK_OFFSET(0x1588E4D0)
#define LEGJAHNFHAD_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x1588E100)
#define LEGJAHNFHAD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1588E070)
#define LEGJAHNFHAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1588E3F0)

inline static constexpr unsigned int LEGJAHNFHAD_TypeDefinitionIndex = 43188;

class LEGJAHNFHAD : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* EIDDPLJIAHD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGJAHNFHAD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LEGJAHNFHAD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGJAHNFHAD_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGJAHNFHAD_ALPIPAKILLK_OFFSET))(this);
	}

	::System::Collections::IEnumerable* GBNEMMKDHFP()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGJAHNFHAD_GBNEMMKDHFP_OFFSET))(this);
	}
};
