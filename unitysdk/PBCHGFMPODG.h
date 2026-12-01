#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HJEKHPKCAND.h"
#include "unitysdk/ICEFNJMEPIG.h"

class HKIIECIFPFD;
class KELCDDIEOFH;
class OBLLBHHGEGD;
namespace Code::Logic::Data::ScriptObject::Level { class Member; }

#define PBCHGFMPODG_AEONOAKDCPL_OFFSET UNITYSDK_OFFSET(0x18019710)
#define PBCHGFMPODG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x18019A50)
#define PBCHGFMPODG_FGIDDDOPPFB_OFFSET UNITYSDK_OFFSET(0x18019880)
#define PBCHGFMPODG_HANFFJACONB_OFFSET UNITYSDK_OFFSET(0x18019920)
#define PBCHGFMPODG_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x18019990)
#define PBCHGFMPODG__CTOR_OFFSET UNITYSDK_OFFSET(0x180196D0)

inline static constexpr unsigned int PBCHGFMPODG_TypeDefinitionIndex = 76664;

class PBCHGFMPODG : public ::System::Object
{
public:
	::KELCDDIEOFH* FIHGPOFNMHA; // 0x10
	::System::Int32 NLKDLNMEPAE; // 0x18
	::System::UInt32 OLMKFIMMCAG; // 0x1C
	::System::Int32 EANCLMKLANK; // 0x20
	::System::Single KOFOMNMLIPJ; // 0x24

	::System::Void _ctor(::Code::Logic::Data::ScriptObject::Level::Member* IBMCNDIFEPH)
	{
		return ((::System::Void(*)(::PVOID, ::Code::Logic::Data::ScriptObject::Level::Member*))((::PBYTE)hIl2Cpp + PBCHGFMPODG__CTOR_OFFSET))(this, IBMCNDIFEPH);
	}

	::System::Void AEONOAKDCPL(::HKIIECIFPFD* CDLFPGKDLHK, ::OBLLBHHGEGD* EKLCPBPJLEO)
	{
		return ((::System::Void(*)(::PVOID, ::HKIIECIFPFD*, ::OBLLBHHGEGD*))((::PBYTE)hIl2Cpp + PBCHGFMPODG_AEONOAKDCPL_OFFSET))(this, CDLFPGKDLHK, EKLCPBPJLEO);
	}

	::System::Void FGIDDDOPPFB(::HKIIECIFPFD* CDLFPGKDLHK)
	{
		return ((::System::Void(*)(::PVOID, ::HKIIECIFPFD*))((::PBYTE)hIl2Cpp + PBCHGFMPODG_FGIDDDOPPFB_OFFSET))(this, CDLFPGKDLHK);
	}

	::HJEKHPKCAND HANFFJACONB(::System::Int32 PAOONDCFJDG)
	{
		return ((::HJEKHPKCAND(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBCHGFMPODG_HANFFJACONB_OFFSET))(this, PAOONDCFJDG);
	}

	::System::Void ILENMDENOMI(::HKIIECIFPFD* CDLFPGKDLHK)
	{
		return ((::System::Void(*)(::PVOID, ::HKIIECIFPFD*))((::PBYTE)hIl2Cpp + PBCHGFMPODG_ILENMDENOMI_OFFSET))(this, CDLFPGKDLHK);
	}

	::System::Void APNOPDLLKKA(::ICEFNJMEPIG& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ICEFNJMEPIG&))((::PBYTE)hIl2Cpp + PBCHGFMPODG_APNOPDLLKKA_OFFSET))(this, JFOCNGJBBPF);
	}
};
