#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkActionOnEventType.h"
#include "unitysdk/JJFIGKHINJH.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class StringBuilder; }

#define FIECKMOPKCM_BLIFBAMCGLK_OFFSET UNITYSDK_OFFSET(0x140507A0)
#define FIECKMOPKCM_CBIMBGPFJPN_OFFSET UNITYSDK_OFFSET(0x14050950)
#define FIECKMOPKCM_DFJEDBPDFEE_OFFSET UNITYSDK_OFFSET(0x14050850)
#define FIECKMOPKCM_DKBIAKBOBCC_OFFSET UNITYSDK_OFFSET(0x14050660)
#define FIECKMOPKCM_IOHIOPCDCBF_OFFSET UNITYSDK_OFFSET(0x14050710)
#define FIECKMOPKCM_LCOGECHPPPG_OFFSET UNITYSDK_OFFSET(0x140505D0)

inline static constexpr unsigned int FIECKMOPKCM_TypeDefinitionIndex = 47903;

class FIECKMOPKCM : public ::System::Object
{
public:
	static ::System::Text::StringBuilder* LCOGECHPPPG(::System::Text::StringBuilder* OIGJFODGGEB, ::System::Boolean HFPOFGOOOKC)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Boolean))((::PBYTE)hIl2Cpp + FIECKMOPKCM_LCOGECHPPPG_OFFSET))(OIGJFODGGEB, HFPOFGOOOKC);
	}

	static ::System::Text::StringBuilder* DKBIAKBOBCC(::System::Text::StringBuilder* OIGJFODGGEB, ::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FIECKMOPKCM_DKBIAKBOBCC_OFFSET))(OIGJFODGGEB, GJFHHEBPBIF, KCOOENBJFGO);
	}

	static ::System::Text::StringBuilder* IOHIOPCDCBF(::System::Text::StringBuilder* OIGJFODGGEB, ::System::Boolean BGBKOPKPONF)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Boolean))((::PBYTE)hIl2Cpp + FIECKMOPKCM_IOHIOPCDCBF_OFFSET))(OIGJFODGGEB, BGBKOPKPONF);
	}

	static ::System::Text::StringBuilder* BLIFBAMCGLK(::System::Text::StringBuilder* OIGJFODGGEB, ::System::Int32 ILFBOCDKPGO)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + FIECKMOPKCM_BLIFBAMCGLK_OFFSET))(OIGJFODGGEB, ILFBOCDKPGO);
	}

	static ::System::Text::StringBuilder* DFJEDBPDFEE(::System::Text::StringBuilder* OIGJFODGGEB, ::AkActionOnEventType EEGJLNBJNBI)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::AkActionOnEventType))((::PBYTE)hIl2Cpp + FIECKMOPKCM_DFJEDBPDFEE_OFFSET))(OIGJFODGGEB, EEGJLNBJNBI);
	}

	static ::System::Text::StringBuilder* CBIMBGPFJPN(::System::Text::StringBuilder* OIGJFODGGEB, ::JJFIGKHINJH NKEKHKDPNKD, ::System::Single KFMBAPKDPDL, ::System::Int32 NNPOIHJMOFH, ::System::Boolean IBFCEPLLEIL)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::JJFIGKHINJH, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FIECKMOPKCM_CBIMBGPFJPN_OFFSET))(OIGJFODGGEB, NKEKHKDPNKD, KFMBAPKDPDL, NNPOIHJMOFH, IBFCEPLLEIL);
	}
};
