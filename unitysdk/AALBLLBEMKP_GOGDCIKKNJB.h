#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AALBLLBEMKP_GOGDCIKKNJB_OLAMJNGLONH_OFFSET UNITYSDK_OFFSET(0x13A5C910)
#define AALBLLBEMKP_GOGDCIKKNJB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5C900)

inline static constexpr unsigned int AALBLLBEMKP_GOGDCIKKNJB_TypeDefinitionIndex = 89905;

class AALBLLBEMKP_GOGDCIKKNJB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* CDLHGANFAPD; // 0x10
	::MoleMole::UIGeneralTipsPopWindowController* PJPOHOBFCMH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_GOGDCIKKNJB__CTOR_OFFSET))(this);
	}

	::System::Void OLAMJNGLONH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AALBLLBEMKP_GOGDCIKKNJB_OLAMJNGLONH_OFFSET))(this, BIOCAHKFBAA);
	}
};
