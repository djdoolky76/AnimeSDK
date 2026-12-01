#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PEGDCPBBFHD;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MGAMDBOAGFC_NFOHCJMIKLJ_MJLLPNPFNEH_OFFSET UNITYSDK_OFFSET(0x14259520)
#define MGAMDBOAGFC_NFOHCJMIKLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14259510)

inline static constexpr unsigned int MGAMDBOAGFC_NFOHCJMIKLJ_TypeDefinitionIndex = 60725;

class MGAMDBOAGFC_NFOHCJMIKLJ : public ::System::Object
{
public:
	::System::Func_1<::System::Collections::Generic::IEnumerable_1<::PEGDCPBBFHD*>*>* EEFGEJLHOKP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_NFOHCJMIKLJ__CTOR_OFFSET))(this);
	}

	::PEGDCPBBFHD* MJLLPNPFNEH()
	{
		return ((::PEGDCPBBFHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_NFOHCJMIKLJ_MJLLPNPFNEH_OFFSET))(this);
	}
};
