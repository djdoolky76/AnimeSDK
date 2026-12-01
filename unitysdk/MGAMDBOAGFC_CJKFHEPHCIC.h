#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC;
namespace System { class Action; }
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }

#define MGAMDBOAGFC_CJKFHEPHCIC_KJIOGPDCFLH_OFFSET UNITYSDK_OFFSET(0x159B7A10)
#define MGAMDBOAGFC_CJKFHEPHCIC_NKEBJLJGHHE_OFFSET UNITYSDK_OFFSET(0x159B7A50)
#define MGAMDBOAGFC_CJKFHEPHCIC__CTOR_OFFSET UNITYSDK_OFFSET(0x159B7A00)

inline static constexpr unsigned int MGAMDBOAGFC_CJKFHEPHCIC_TypeDefinitionIndex = 60735;

class MGAMDBOAGFC_CJKFHEPHCIC : public ::System::Object
{
public:
	::System::Action_1<::System::Exception*>* LDLKPDDCDEP; // 0x10
	::MGAMDBOAGFC* NNLEPGMGGFI; // 0x18
	::System::Action* BLILJPEDDIG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_CJKFHEPHCIC__CTOR_OFFSET))(this);
	}

	::System::Void KJIOGPDCFLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_CJKFHEPHCIC_KJIOGPDCFLH_OFFSET))(this);
	}

	::System::Void NKEBJLJGHHE(::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_CJKFHEPHCIC_NKEBJLJGHHE_OFFSET))(this, MEGOHELLPMP);
	}
};
