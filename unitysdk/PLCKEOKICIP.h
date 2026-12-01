#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ALKDFPNGEHJ.h"

namespace System::Collections { class IEnumerable; }

#define PLCKEOKICIP_LHLJCFJDENC_1_OFFSET UNITYSDK_OFFSET(0x1E532650)
#define PLCKEOKICIP_PKBHEGIAFKA_OFFSET UNITYSDK_OFFSET(0x1E531FE0)

inline static constexpr unsigned int PLCKEOKICIP_TypeDefinitionIndex = 35663;

class PLCKEOKICIP : public ::System::Object
{
public:
	static ::System::Void PKBHEGIAFKA(::ALKDFPNGEHJ& CDNHCKOCCLD)
	{
		return ((::System::Void(*)(::ALKDFPNGEHJ&))((::PBYTE)hIl2Cpp + PLCKEOKICIP_PKBHEGIAFKA_OFFSET))(CDNHCKOCCLD);
	}

	static ::System::Boolean LHLJCFJDENC_1(::ALKDFPNGEHJ& CDNHCKOCCLD, ::System::Collections::IEnumerable* PCHAJFOIPAG, ::System::Collections::IEnumerable* MBEGGHCLOND)
	{
		return ((::System::Boolean(*)(::ALKDFPNGEHJ&, ::System::Collections::IEnumerable*, ::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + PLCKEOKICIP_LHLJCFJDENC_1_OFFSET))(CDNHCKOCCLD, PCHAJFOIPAG, MBEGGHCLOND);
	}
};
