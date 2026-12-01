#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GNINIJIJHIO.h"

namespace System::Text { class StringBuilder; }

#define JGDHDECPFPH_FPPFPELJIFJ_OFFSET UNITYSDK_OFFSET(0x160DDCF0)
#define JGDHDECPFPH_ILCLBCNKOIP_OFFSET UNITYSDK_OFFSET(0x160DDC20)
#define JGDHDECPFPH_JPKCBDBLCJL_OFFSET UNITYSDK_OFFSET(0x160DDB50)

inline static constexpr unsigned int JGDHDECPFPH_TypeDefinitionIndex = 70949;

class JGDHDECPFPH : public ::System::Object
{
public:
	static ::System::Text::StringBuilder* JPKCBDBLCJL(::System::Text::StringBuilder* OIGJFODGGEB, ::System::Boolean ICMJJGEAGLC, ::AKRESULT FEJGHKDKIIL)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Boolean, ::AKRESULT))((::PBYTE)hIl2Cpp + JGDHDECPFPH_JPKCBDBLCJL_OFFSET))(OIGJFODGGEB, ICMJJGEAGLC, FEJGHKDKIIL);
	}

	static ::System::Text::StringBuilder* ILCLBCNKOIP(::System::Text::StringBuilder* OIGJFODGGEB, ::GNINIJIJHIO& IPLFPALKGGO, ::System::UInt32 HGKLDPEICCK, ::System::UInt32 LNCALOOKNOA)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::GNINIJIJHIO&, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JGDHDECPFPH_ILCLBCNKOIP_OFFSET))(OIGJFODGGEB, IPLFPALKGGO, HGKLDPEICCK, LNCALOOKNOA);
	}

	static ::System::Text::StringBuilder* FPPFPELJIFJ(::System::Text::StringBuilder* OIGJFODGGEB, ::System::Boolean ICMJJGEAGLC, ::System::Int32 FEJGHKDKIIL)
	{
		return ((::System::Text::StringBuilder*(*)(::System::Text::StringBuilder*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + JGDHDECPFPH_FPPFPELJIFJ_OFFSET))(OIGJFODGGEB, ICMJJGEAGLC, FEJGHKDKIIL);
	}
};
