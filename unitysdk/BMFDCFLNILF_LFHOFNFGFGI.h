#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Func_1; }

#define BMFDCFLNILF_LFHOFNFGFGI_FMAPHKCJEDK_OFFSET UNITYSDK_OFFSET(0x137944D0)
#define BMFDCFLNILF_LFHOFNFGFGI_NGBELBJDHNP_OFFSET UNITYSDK_OFFSET(0x13794250)
#define BMFDCFLNILF_LFHOFNFGFGI__CTOR_OFFSET UNITYSDK_OFFSET(0x13794240)

inline static constexpr unsigned int BMFDCFLNILF_LFHOFNFGFGI_TypeDefinitionIndex = 42053;

class BMFDCFLNILF_LFHOFNFGFGI : public ::System::Object
{
public:
	::System::Func_1<::MoleMole::UIWindowController*>* DKNPACKFMGM; // 0x10
	::System::Int32 OAKOLNOMOPK; // 0x18
	::System::Int32 POHNJGLLFEO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFDCFLNILF_LFHOFNFGFGI__CTOR_OFFSET))(this);
	}

	::MoleMole::UIWindowController* NGBELBJDHNP()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFDCFLNILF_LFHOFNFGFGI_NGBELBJDHNP_OFFSET))(this);
	}

	::System::Void FMAPHKCJEDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFDCFLNILF_LFHOFNFGFGI_FMAPHKCJEDK_OFFSET))(this);
	}
};
