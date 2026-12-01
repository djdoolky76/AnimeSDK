#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/PGOIFBHDMHF_PMFACCPFEAK.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNDPGBLEDEN_NEOIGEKFDBJ_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x14602780)
#define GNDPGBLEDEN_NEOIGEKFDBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14602770)

inline static constexpr unsigned int GNDPGBLEDEN_NEOIGEKFDBJ_TypeDefinitionIndex = 70741;

class GNDPGBLEDEN_NEOIGEKFDBJ : public ::PGOIFBHDMHF_PMFACCPFEAK
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BBHDJMBHNIM; // 0x58
	::MoleMole::EntityHandle GEMICJKBIGI; // 0x60
	::System::Collections::Generic::List_1<::System::Int32>* LCDEGHLHGNP; // 0x70
	::System::Int32 PMEDFPLGKDJ; // 0x78
	::System::Single IHAACAGPFPB; // 0x7C
	::System::Single FBMODNJHCJP; // 0x80
	::System::Int32 OEMHONMMBOB; // 0x84
	::System::Boolean FLMLDPDJGOJ; // 0x88
	::System::Boolean FLOLEPAIKLD; // 0x89

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDPGBLEDEN_NEOIGEKFDBJ__CTOR_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDPGBLEDEN_NEOIGEKFDBJ_MHGIDGOENNI_OFFSET))(this);
	}
};
