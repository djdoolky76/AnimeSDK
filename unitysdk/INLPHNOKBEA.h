#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class FLDBCPFJGAD;
class HMFKLNIKKFM;
namespace System { class Object; }
template <typename T> class OFFOKECEPFF_1;

#define INLPHNOKBEA_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x16700AA0)
#define INLPHNOKBEA_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x16700900)
#define INLPHNOKBEA_FKFBKKFMNPL_OFFSET UNITYSDK_OFFSET(0x16700B40)
#define INLPHNOKBEA_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x16700B30)
#define INLPHNOKBEA_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x16700980)
#define INLPHNOKBEA_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x16700A10)
#define INLPHNOKBEA_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x16700870)
#define INLPHNOKBEA__CTOR_OFFSET UNITYSDK_OFFSET(0x167009C0)

inline static constexpr unsigned int INLPHNOKBEA_TypeDefinitionIndex = 41094;

class INLPHNOKBEA : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* _EFDAKBNAHFB_k__BackingField; // 0x50
	::FLDBCPFJGAD* HNHKODFMEEG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLPHNOKBEA__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + INLPHNOKBEA_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLPHNOKBEA_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLPHNOKBEA_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLPHNOKBEA_NPMKKNOLEGM_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLPHNOKBEA_ALPIPAKILLK_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Object*>* JBCIPGHCLLC()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INLPHNOKBEA_JBCIPGHCLLC_OFFSET))(this);
	}

	::System::Void FKFBKKFMNPL(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + INLPHNOKBEA_FKFBKKFMNPL_OFFSET))(this, HNKPIJBBEMN);
	}
};
