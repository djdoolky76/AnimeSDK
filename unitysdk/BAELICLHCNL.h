#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class CJEMDKBKHOB;
class HMFKLNIKKFM;
namespace System { class Object; }
template <typename T> class OFFOKECEPFF_1;

#define BAELICLHCNL_FKFBKKFMNPL_OFFSET UNITYSDK_OFFSET(0x13AA2BE0)
#define BAELICLHCNL_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x13AA2BF0)
#define BAELICLHCNL_JJEOIBMLJOA_OFFSET UNITYSDK_OFFSET(0x13AA2C00)
#define BAELICLHCNL_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x13AA2110)
#define BAELICLHCNL__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA2B90)

inline static constexpr unsigned int BAELICLHCNL_TypeDefinitionIndex = 60548;

class BAELICLHCNL : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* _EFDAKBNAHFB_k__BackingField; // 0x50
	::CJEMDKBKHOB* HNHKODFMEEG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAELICLHCNL__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BAELICLHCNL_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void FKFBKKFMNPL(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BAELICLHCNL_FKFBKKFMNPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::OFFOKECEPFF_1<::System::Object*>* JBCIPGHCLLC()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAELICLHCNL_JBCIPGHCLLC_OFFSET))(this);
	}

	static ::System::Void JJEOIBMLJOA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAELICLHCNL_JJEOIBMLJOA_OFFSET))();
	}
};
