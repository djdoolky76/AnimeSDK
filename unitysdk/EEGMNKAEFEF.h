#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZipLineHintChildWindowController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define EEGMNKAEFEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x154BB530)
#define EEGMNKAEFEF_FKOCDLCBFPP_OFFSET UNITYSDK_OFFSET(0x154BBEC0)
#define EEGMNKAEFEF_IDODBGBNFPH_OFFSET UNITYSDK_OFFSET(0x154BBC30)
#define EEGMNKAEFEF_LIIKDMFFMMM_OFFSET UNITYSDK_OFFSET(0x154BC070)
#define EEGMNKAEFEF_NIJIKJBJKMG_OFFSET UNITYSDK_OFFSET(0x154BBE10)
#define EEGMNKAEFEF_OOOHKHONFIL_OFFSET UNITYSDK_OFFSET(0x154BBD80)
#define EEGMNKAEFEF__CTOR_OFFSET UNITYSDK_OFFSET(0x154BBB50)

inline static constexpr unsigned int EEGMNKAEFEF_TypeDefinitionIndex = 96089;

class EEGMNKAEFEF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::UIZipLineHintChildWindowController*>* PKDKBGHMFAM; // 0x10
	::System::Collections::Generic::Queue_1<::MoleMole::UIZipLineHintChildWindowController*>* LLMDMLFBFFL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGMNKAEFEF__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGMNKAEFEF_DISPOSE_OFFSET))(this);
	}

	::System::Void IDODBGBNFPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGMNKAEFEF_IDODBGBNFPH_OFFSET))(this);
	}

	::MoleMole::UIZipLineHintChildWindowController* OOOHKHONFIL()
	{
		return ((::MoleMole::UIZipLineHintChildWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGMNKAEFEF_OOOHKHONFIL_OFFSET))(this);
	}

	::System::Boolean NIJIKJBJKMG(::System::UInt32 GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EEGMNKAEFEF_NIJIKJBJKMG_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void FKOCDLCBFPP(::System::UInt32 OPAEHOMOOKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EEGMNKAEFEF_FKOCDLCBFPP_OFFSET))(this, OPAEHOMOOKN);
	}

	::System::Void LIIKDMFFMMM(::System::UInt32 OPAEHOMOOKN, ::MoleMole::UIZipLineHintChildWindowController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::UIZipLineHintChildWindowController*))((::PBYTE)hIl2Cpp + EEGMNKAEFEF_LIIKDMFFMMM_OFFSET))(this, OPAEHOMOOKN, KALKEPJLGIN);
	}
};
