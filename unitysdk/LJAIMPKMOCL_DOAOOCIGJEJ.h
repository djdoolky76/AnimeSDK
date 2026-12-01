#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HBAALHACNEI;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define LJAIMPKMOCL_DOAOOCIGJEJ_EFAFNFKHADC_OFFSET UNITYSDK_OFFSET(0x14DBE770)
#define LJAIMPKMOCL_DOAOOCIGJEJ_HDFPOKCLGHH_OFFSET UNITYSDK_OFFSET(0x14DBE780)
#define LJAIMPKMOCL_DOAOOCIGJEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBE760)

inline static constexpr unsigned int LJAIMPKMOCL_DOAOOCIGJEJ_TypeDefinitionIndex = 45396;

class LJAIMPKMOCL_DOAOOCIGJEJ : public ::System::Object
{
public:
	::System::Action_1<::HBAALHACNEI*>* FBOBPCBMJCP; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_DOAOOCIGJEJ__CTOR_OFFSET))(this);
	}

	::System::Void EFAFNFKHADC(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_DOAOOCIGJEJ_EFAFNFKHADC_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void HDFPOKCLGHH(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_DOAOOCIGJEJ_HDFPOKCLGHH_OFFSET))(this, FNBDDGINFIM);
	}
};
