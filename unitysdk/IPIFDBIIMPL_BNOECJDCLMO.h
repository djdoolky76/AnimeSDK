#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGEOEEHMADM;
class EHKAKHCIPKA;
namespace MoleMole { class UIGeneralConsoleExistGoBtnWidgetController; }

#define IPIFDBIIMPL_BNOECJDCLMO_DMHGDALJFMP_OFFSET UNITYSDK_OFFSET(0x1CB50BC0)
#define IPIFDBIIMPL_BNOECJDCLMO_NNHMODPJIOA_OFFSET UNITYSDK_OFFSET(0x1CB50C70)
#define IPIFDBIIMPL_BNOECJDCLMO_PGKGCDBDNIN_OFFSET UNITYSDK_OFFSET(0x1CB50A10)
#define IPIFDBIIMPL_BNOECJDCLMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB50A00)

inline static constexpr unsigned int IPIFDBIIMPL_BNOECJDCLMO_TypeDefinitionIndex = 96150;

class IPIFDBIIMPL_BNOECJDCLMO : public ::System::Object
{
public:
	::EHKAKHCIPKA* EHCLJOPEKGI; // 0x10
	::MoleMole::UIGeneralConsoleExistGoBtnWidgetController* GPMBJCKOIOG; // 0x18
	::EGEOEEHMADM* HBJOMBHDEDL; // 0x20
	::System::Int32 OMAGJLBIPOC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_BNOECJDCLMO__CTOR_OFFSET))(this);
	}

	::System::Void PGKGCDBDNIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_BNOECJDCLMO_PGKGCDBDNIN_OFFSET))(this);
	}

	::System::Void DMHGDALJFMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_BNOECJDCLMO_DMHGDALJFMP_OFFSET))(this);
	}

	::System::Void NNHMODPJIOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIFDBIIMPL_BNOECJDCLMO_NNHMODPJIOA_OFFSET))(this);
	}
};
