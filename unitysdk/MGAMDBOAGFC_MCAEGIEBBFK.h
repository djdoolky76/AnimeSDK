#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC;
class PEGDCPBBFHD;
namespace System { class Action; }
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MGAMDBOAGFC_MCAEGIEBBFK_DMDNKEFNGCK_OFFSET UNITYSDK_OFFSET(0x1630A000)
#define MGAMDBOAGFC_MCAEGIEBBFK_IPBIBCCBDMJ_OFFSET UNITYSDK_OFFSET(0x1630A1A0)
#define MGAMDBOAGFC_MCAEGIEBBFK_JAAHAANGKDJ_OFFSET UNITYSDK_OFFSET(0x16309FE0)
#define MGAMDBOAGFC_MCAEGIEBBFK_KJIOGPDCFLH_OFFSET UNITYSDK_OFFSET(0x1630A020)
#define MGAMDBOAGFC_MCAEGIEBBFK_NKEBJLJGHHE_OFFSET UNITYSDK_OFFSET(0x16309F70)
#define MGAMDBOAGFC_MCAEGIEBBFK__CTOR_OFFSET UNITYSDK_OFFSET(0x16309F60)

inline static constexpr unsigned int MGAMDBOAGFC_MCAEGIEBBFK_TypeDefinitionIndex = 60741;

class MGAMDBOAGFC_MCAEGIEBBFK : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* GDOGEABLGGD; // 0x10
	::System::Action_1<::System::Exception*>* LDLKPDDCDEP; // 0x18
	::System::Action_1<::System::Exception*>* KMECDLDDEBF; // 0x20
	::System::Func_1<::PEGDCPBBFHD*>* BLILJPEDDIG; // 0x28
	::System::Action* CCGLIINOLOE; // 0x30
	::MGAMDBOAGFC* NNLEPGMGGFI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_MCAEGIEBBFK__CTOR_OFFSET))(this);
	}

	::System::Void NKEBJLJGHHE(::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_MCAEGIEBBFK_NKEBJLJGHHE_OFFSET))(this, MEGOHELLPMP);
	}

	::System::Void JAAHAANGKDJ(::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_MCAEGIEBBFK_JAAHAANGKDJ_OFFSET))(this, MEGOHELLPMP);
	}

	::System::Void DMDNKEFNGCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_MCAEGIEBBFK_DMDNKEFNGCK_OFFSET))(this);
	}

	::System::Void KJIOGPDCFLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_MCAEGIEBBFK_KJIOGPDCFLH_OFFSET))(this);
	}

	::System::Void IPBIBCCBDMJ(::System::Single DFIICEFONJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_MCAEGIEBBFK_IPBIBCCBDMJ_OFFSET))(this, DFIICEFONJO);
	}
};
