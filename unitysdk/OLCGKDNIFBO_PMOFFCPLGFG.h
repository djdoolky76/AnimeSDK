#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define OLCGKDNIFBO_PMOFFCPLGFG_AKIDGBFBDBI_OFFSET UNITYSDK_OFFSET(0x17A232C0)
#define OLCGKDNIFBO_PMOFFCPLGFG_BGAMKLALDMJ_OFFSET UNITYSDK_OFFSET(0x17A231D0)
#define OLCGKDNIFBO_PMOFFCPLGFG_LDKFCJKHKPI_OFFSET UNITYSDK_OFFSET(0x17A23250)
#define OLCGKDNIFBO_PMOFFCPLGFG__CTOR_OFFSET UNITYSDK_OFFSET(0x17A231C0)

inline static constexpr unsigned int OLCGKDNIFBO_PMOFFCPLGFG_TypeDefinitionIndex = 41119;

class OLCGKDNIFBO_PMOFFCPLGFG : public ::System::Object
{
public:
	::ConfigModuleLib::Runtime::LoadOpHandle GLOKBHBFPLB; // 0x10
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x28
	::System::Single OFMPANCDLIC; // 0x30
	::System::Single IGMBMGIBOGK; // 0x34
	::System::Single FCMLPKBIOEF; // 0x38
	::System::Single NHMAGAIEOOO; // 0x3C
	::System::Single EALLAHPLFGG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_PMOFFCPLGFG__CTOR_OFFSET))(this);
	}

	::System::Void BGAMKLALDMJ(::System::Single LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_PMOFFCPLGFG_BGAMKLALDMJ_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Void LDKFCJKHKPI(::System::Single LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_PMOFFCPLGFG_LDKFCJKHKPI_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Void AKIDGBFBDBI(::ConfigModuleLib::Runtime::LoadOpHandle OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOpHandle))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_PMOFFCPLGFG_AKIDGBFBDBI_OFFSET))(this, OIHIBNMFEMG);
	}
};
