#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PEGDCPBBFHD;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MGAMDBOAGFC_GJCKJJGHINM_KLFOAFBABHG_OFFSET UNITYSDK_OFFSET(0x11D83030)
#define MGAMDBOAGFC_GJCKJJGHINM__CTOR_OFFSET UNITYSDK_OFFSET(0x11D83020)

inline static constexpr unsigned int MGAMDBOAGFC_GJCKJJGHINM_TypeDefinitionIndex = 60726;

class MGAMDBOAGFC_GJCKJJGHINM : public ::System::Object
{
public:
	::System::Func_1<::System::Collections::Generic::IEnumerable_1<::PEGDCPBBFHD*>*>* EEFGEJLHOKP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_GJCKJJGHINM__CTOR_OFFSET))(this);
	}

	::PEGDCPBBFHD* KLFOAFBABHG()
	{
		return ((::PEGDCPBBFHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_GJCKJJGHINM_KLFOAFBABHG_OFFSET))(this);
	}
};
