#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
class PFDFENOICIM;
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PGMHFOFPNIN_1;

#define BOJIMMNMOOL_DHJPMBKDCDP_OFFSET UNITYSDK_OFFSET(0x1422DC30)
#define BOJIMMNMOOL_EJCLENHINLM_OFFSET UNITYSDK_OFFSET(0x1422CC70)
#define BOJIMMNMOOL_GNKHICLAOFB_OFFSET UNITYSDK_OFFSET(0x1422D790)
#define BOJIMMNMOOL_HLLOAEEKHMK_OFFSET UNITYSDK_OFFSET(0x1422DC40)
#define BOJIMMNMOOL_IOPKJBFNFEI_OFFSET UNITYSDK_OFFSET(0x1422DA50)
#define BOJIMMNMOOL_MIGABOINGML_OFFSET UNITYSDK_OFFSET(0x1422D3B0)
#define BOJIMMNMOOL_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1422C7E0)
#define BOJIMMNMOOL_PPCDPGDKKJD_OFFSET UNITYSDK_OFFSET(0x1422D3F0)
#define BOJIMMNMOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1422CC20)

inline static constexpr unsigned int BOJIMMNMOOL_TypeDefinitionIndex = 84983;

class BOJIMMNMOOL : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::System::Int32>* IHKAPDPHPBK; // 0x50
	::PGMHFOFPNIN_1<::System::Int32>* MJCMKIGCPKI; // 0x58
	::System::Collections::Generic::List_1<::PFDFENOICIM*>* MINOLPJCLLP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJIMMNMOOL__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Collections::IEnumerable* EJCLENHINLM()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_EJCLENHINLM_OFFSET))(this);
	}

	::System::Void MIGABOINGML(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_MIGABOINGML_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void PPCDPGDKKJD(::System::Int32 EDLHIBBHHIK, ::System::Int32 CIPFPOONHEM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_PPCDPGDKKJD_OFFSET))(this, EDLHIBBHHIK, CIPFPOONHEM);
	}

	::System::Void GNKHICLAOFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_GNKHICLAOFB_OFFSET))(this);
	}

	::System::Void IOPKJBFNFEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_IOPKJBFNFEI_OFFSET))(this);
	}

	::System::Void DHJPMBKDCDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_DHJPMBKDCDP_OFFSET))(this);
	}

	::System::Void HLLOAEEKHMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJIMMNMOOL_HLLOAEEKHMK_OFFSET))(this);
	}
};
