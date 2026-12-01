#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;
class JCLOKDEPJPI;
class JHDNHDOPBDF;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDIABPPPAID_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x19635EC0)
#define DDIABPPPAID_IGEEFCBJAKL_OFFSET UNITYSDK_OFFSET(0x19636090)
#define DDIABPPPAID_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x19636300)
#define DDIABPPPAID_MPPNAEILOCL_OFFSET UNITYSDK_OFFSET(0x19635B30)
#define DDIABPPPAID_NHBDMHGNIBD_OFFSET UNITYSDK_OFFSET(0x19636390)
#define DDIABPPPAID__CTOR_OFFSET UNITYSDK_OFFSET(0x19635AD0)

inline static constexpr unsigned int DDIABPPPAID_TypeDefinitionIndex = 87140;

class DDIABPPPAID : public ::FGJGEKGKDOA
{
public:
	::System::Collections::Generic::List_1<::JHDNHDOPBDF*>* INAKDPLNFBE; // 0x18
	::System::Boolean MDJODJIBKMM; // 0x20

	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + DDIABPPPAID__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIABPPPAID_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void IGEEFCBJAKL(::JCLOKDEPJPI* IHLDAGIKMKN, ::System::Int32 HMFADOPFGBL)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*, ::System::Int32))((::PBYTE)hIl2Cpp + DDIABPPPAID_IGEEFCBJAKL_OFFSET))(this, IHLDAGIKMKN, HMFADOPFGBL);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIABPPPAID_JLDOLMOIKGK_OFFSET))(this);
	}

	::System::Void MPPNAEILOCL(::System::Int32 MGAGAFKCDDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDIABPPPAID_MPPNAEILOCL_OFFSET))(this, MGAGAFKCDDP);
	}

	::JHDNHDOPBDF* NHBDMHGNIBD(::System::Int32 IAPGJIJIJKA)
	{
		return ((::JHDNHDOPBDF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDIABPPPAID_NHBDMHGNIBD_OFFSET))(this, IAPGJIJIJKA);
	}
};
