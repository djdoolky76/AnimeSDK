#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCLOKDEPJPI.h"
#include "unitysdk/NodeGraph/VariantUnion.h"

class DLMOFOEEENC;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define MPJCNIBHJNE_BDFADHKALMM_OFFSET UNITYSDK_OFFSET(0x15693950)
#define MPJCNIBHJNE_CBLCJMMNGPA_OFFSET UNITYSDK_OFFSET(0x15693B00)
#define MPJCNIBHJNE_FCGKNAJAEJG_OFFSET UNITYSDK_OFFSET(0x15693AF0)
#define MPJCNIBHJNE_HBECBHGHBKL_OFFSET UNITYSDK_OFFSET(0x15693880)
#define MPJCNIBHJNE_OFDKGMHLHPK_OFFSET UNITYSDK_OFFSET(0x15693A50)
#define MPJCNIBHJNE__CTOR_OFFSET UNITYSDK_OFFSET(0x15693760)

inline static constexpr unsigned int MPJCNIBHJNE_TypeDefinitionIndex = 67747;

class MPJCNIBHJNE : public ::JCLOKDEPJPI
{
public:
	::System::Int32 NLKDLNMEPAE; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJCNIBHJNE__CTOR_OFFSET))(this);
	}

	::System::Void HBECBHGHBKL(::JCLOKDEPJPI* IHLDAGIKMKN, ::System::Boolean HPJCEHPMKMP)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*, ::System::Boolean))((::PBYTE)hIl2Cpp + MPJCNIBHJNE_HBECBHGHBKL_OFFSET))(this, IHLDAGIKMKN, HPJCEHPMKMP);
	}

	::System::String* BDFADHKALMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJCNIBHJNE_BDFADHKALMM_OFFSET))(this);
	}

	::System::String* OFDKGMHLHPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJCNIBHJNE_OFDKGMHLHPK_OFFSET))(this);
	}

	::System::Void FCGKNAJAEJG(::JCLOKDEPJPI* JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::JCLOKDEPJPI*, ::System::Boolean))((::PBYTE)hIl2Cpp + MPJCNIBHJNE_FCGKNAJAEJG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void CBLCJMMNGPA(::DLMOFOEEENC* HBJOMBHDEDL, ::NodeGraph::VariantUnion NEHBKNAHKAA, ::System::Int32 BIOCAHKFBAA, ::System::Func_3<::NodeGraph::VariantUnion, ::System::Int32, ::System::Int32>* BEDPNADANLH)
	{
		return ((::System::Void(*)(::PVOID, ::DLMOFOEEENC*, ::NodeGraph::VariantUnion, ::System::Int32, ::System::Func_3<::NodeGraph::VariantUnion, ::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MPJCNIBHJNE_CBLCJMMNGPA_OFFSET))(this, HBJOMBHDEDL, NEHBKNAHKAA, BIOCAHKFBAA, BEDPNADANLH);
	}
};
