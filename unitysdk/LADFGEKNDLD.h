#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
namespace System::Collections { class IEnumerable; }
template <typename T> class OFFOKECEPFF_1;

#define LADFGEKNDLD_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x13F202E0)
#define LADFGEKNDLD_BBFIPFFBIEN_OFFSET UNITYSDK_OFFSET(0x13F20140)
#define LADFGEKNDLD_GBNEMMKDHFP_OFFSET UNITYSDK_OFFSET(0x13F20370)
#define LADFGEKNDLD_GNKEACGIAAE_OFFSET UNITYSDK_OFFSET(0x13F20030)
#define LADFGEKNDLD_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x13F1FC60)
#define LADFGEKNDLD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x13F1FBD0)
#define LADFGEKNDLD__CTOR_OFFSET UNITYSDK_OFFSET(0x13F1FFE0)

inline static constexpr unsigned int LADFGEKNDLD_TypeDefinitionIndex = 72974;

class LADFGEKNDLD : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* EIDDPLJIAHD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADFGEKNDLD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LADFGEKNDLD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADFGEKNDLD_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void GNKEACGIAAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADFGEKNDLD_GNKEACGIAAE_OFFSET))(this);
	}

	::System::Collections::IEnumerable* BBFIPFFBIEN()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + LADFGEKNDLD_BBFIPFFBIEN_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADFGEKNDLD_ALPIPAKILLK_OFFSET))(this);
	}

	::System::Void GBNEMMKDHFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADFGEKNDLD_GBNEMMKDHFP_OFFSET))(this);
	}
};
