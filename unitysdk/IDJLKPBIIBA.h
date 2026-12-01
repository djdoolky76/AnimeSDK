#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCLOKDEPJPI.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

class DLMOFOEEENC;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IDJLKPBIIBA_BDFADHKALMM_OFFSET UNITYSDK_OFFSET(0x14823E50)
#define IDJLKPBIIBA_FCGKNAJAEJG_OFFSET UNITYSDK_OFFSET(0x14823F30)
#define IDJLKPBIIBA_GODOJKPHNOH_OFFSET UNITYSDK_OFFSET(0x14823FE0)
#define IDJLKPBIIBA_HBECBHGHBKL_OFFSET UNITYSDK_OFFSET(0x14823D80)
#define IDJLKPBIIBA_OFDKGMHLHPK_OFFSET UNITYSDK_OFFSET(0x14823F40)
#define IDJLKPBIIBA__CTOR_OFFSET UNITYSDK_OFFSET(0x14823C60)

inline static constexpr unsigned int IDJLKPBIIBA_TypeDefinitionIndex = 68365;

class IDJLKPBIIBA : public ::JCLOKDEPJPI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJLKPBIIBA__CTOR_OFFSET))(this);
	}

	::System::Void HBECBHGHBKL(::JCLOKDEPJPI* IHLDAGIKMKN, ::System::Boolean HPJCEHPMKMP)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*, ::System::Boolean))((::PBYTE)hIl2Cpp + IDJLKPBIIBA_HBECBHGHBKL_OFFSET))(this, IHLDAGIKMKN, HPJCEHPMKMP);
	}

	::System::String* BDFADHKALMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJLKPBIIBA_BDFADHKALMM_OFFSET))(this);
	}

	::System::Void FCGKNAJAEJG(::JCLOKDEPJPI* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*, ::System::Boolean))((::PBYTE)hIl2Cpp + IDJLKPBIIBA_FCGKNAJAEJG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::String* OFDKGMHLHPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJLKPBIIBA_OFDKGMHLHPK_OFFSET))(this);
	}

	::System::Void GODOJKPHNOH(::DLMOFOEEENC* HBJOMBHDEDL, ::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Func_2<::NodeGraph::VariantUnion, ::System::Int32>* BEDPNADANLH)
	{
		return ((::System::Void(*)(::PVOID, ::DLMOFOEEENC*, ::NodeGraph::VariantUnion, ::System::Func_2<::NodeGraph::VariantUnion, ::System::Int32>*))((::PBYTE)hIl2Cpp + IDJLKPBIIBA_GODOJKPHNOH_OFFSET))(this, HBJOMBHDEDL, NEHBKNAHKAA, BEDPNADANLH);
	}
};
