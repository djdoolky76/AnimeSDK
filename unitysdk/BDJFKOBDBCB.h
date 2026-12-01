#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class OFFOKECEPFF_1;

#define BDJFKOBDBCB_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x179FC1D0)
#define BDJFKOBDBCB_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x179FC0C0)
#define BDJFKOBDBCB_FKFBKKFMNPL_OFFSET UNITYSDK_OFFSET(0x179FC260)
#define BDJFKOBDBCB_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x179FC300)
#define BDJFKOBDBCB_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x179FC140)
#define BDJFKOBDBCB_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x179FC270)
#define BDJFKOBDBCB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x179FBFE0)
#define BDJFKOBDBCB__CTOR_OFFSET UNITYSDK_OFFSET(0x179FC180)

inline static constexpr unsigned int BDJFKOBDBCB_TypeDefinitionIndex = 82044;

class BDJFKOBDBCB : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* _EFDAKBNAHFB_k__BackingField; // 0x50
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJFKOBDBCB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BDJFKOBDBCB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJFKOBDBCB_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJFKOBDBCB_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJFKOBDBCB_ALPIPAKILLK_OFFSET))(this);
	}

	::System::Void FKFBKKFMNPL(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BDJFKOBDBCB_FKFBKKFMNPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJFKOBDBCB_NPMKKNOLEGM_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Object*>* JBCIPGHCLLC()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDJFKOBDBCB_JBCIPGHCLLC_OFFSET))(this);
	}
};
