#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHackInteractPointChildWindowController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define FODEPMBDLGF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13BD9D60)
#define FODEPMBDLGF_FPMEIJOLFEE_OFFSET UNITYSDK_OFFSET(0x13BDA980)
#define FODEPMBDLGF_KGHFKIKIFHC_OFFSET UNITYSDK_OFFSET(0x13BDA8D0)
#define FODEPMBDLGF_MBKAIMGAOOC_OFFSET UNITYSDK_OFFSET(0x13BDA460)
#define FODEPMBDLGF_MJCGFDGMDNN_OFFSET UNITYSDK_OFFSET(0x13BDA5F0)
#define FODEPMBDLGF_OOOHKHONFIL_OFFSET UNITYSDK_OFFSET(0x13BDAB00)
#define FODEPMBDLGF__CTOR_OFFSET UNITYSDK_OFFSET(0x13BDA380)

inline static constexpr unsigned int FODEPMBDLGF_TypeDefinitionIndex = 90712;

class FODEPMBDLGF : public ::System::Object
{
public:
	::System::Collections::Generic::Queue_1<::MoleMole::UIHackInteractPointChildWindowController*>* LLMDMLFBFFL; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::UIHackInteractPointChildWindowController*>* EKLAEMFNNGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODEPMBDLGF__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODEPMBDLGF_DISPOSE_OFFSET))(this);
	}

	::System::Void MBKAIMGAOOC(::System::UInt32 OPAEHOMOOKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FODEPMBDLGF_MBKAIMGAOOC_OFFSET))(this, OPAEHOMOOKN);
	}

	::System::Void MJCGFDGMDNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODEPMBDLGF_MJCGFDGMDNN_OFFSET))(this);
	}

	::System::Boolean KGHFKIKIFHC(::System::UInt32 GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FODEPMBDLGF_KGHFKIKIFHC_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void FPMEIJOLFEE(::System::UInt32 OPAEHOMOOKN, ::MoleMole::UIHackInteractPointChildWindowController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::UIHackInteractPointChildWindowController*))((::PBYTE)hIl2Cpp + FODEPMBDLGF_FPMEIJOLFEE_OFFSET))(this, OPAEHOMOOKN, KALKEPJLGIN);
	}

	::MoleMole::UIHackInteractPointChildWindowController* OOOHKHONFIL()
	{
		return ((::MoleMole::UIHackInteractPointChildWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + FODEPMBDLGF_OOOHKHONFIL_OFFSET))(this);
	}
};
