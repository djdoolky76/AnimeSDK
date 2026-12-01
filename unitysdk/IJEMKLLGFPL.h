#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEFHJBGLINF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IJEMKLLGFPL_AFNCLDFNHKA_OFFSET UNITYSDK_OFFSET(0x17C2CB20)
#define IJEMKLLGFPL_CEDKBOFBGHE_OFFSET UNITYSDK_OFFSET(0x17C2C6B0)
#define IJEMKLLGFPL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C2CA10)
#define IJEMKLLGFPL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C2CB00)
#define IJEMKLLGFPL_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x17C2C7C0)
#define IJEMKLLGFPL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C2CB10)
#define IJEMKLLGFPL_MJAMODBIEKJ_OFFSET UNITYSDK_OFFSET(0x17C2C900)
#define IJEMKLLGFPL__CTOR_OFFSET UNITYSDK_OFFSET(0x17C2C6A0)

inline static constexpr unsigned int IJEMKLLGFPL_TypeDefinitionIndex = 15286;

class IJEMKLLGFPL : public ::System::Object
{
public:
	::System::String* NPAGLNPHDAI; // 0x10
	::System::String* EEJMDHGNCLE; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* EBJBDIJKLEL; // 0x28
	::PEFHJBGLINF PCKGGOHFLAO; // 0x30
	::System::Int32 LIJJIIJFFEE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte FAENICJPIJI; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::PEFHJBGLINF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PEFHJBGLINF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IJEMKLLGFPL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CEDKBOFBGHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEMKLLGFPL_CEDKBOFBGHE_OFFSET))(this);
	}

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEMKLLGFPL_IHAPLENGAPN_OFFSET))(this);
	}

	::System::String* MJAMODBIEKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEMKLLGFPL_MJAMODBIEKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEMKLLGFPL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IJEMKLLGFPL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEMKLLGFPL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* AFNCLDFNHKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEMKLLGFPL_AFNCLDFNHKA_OFFSET))(this);
	}
};
