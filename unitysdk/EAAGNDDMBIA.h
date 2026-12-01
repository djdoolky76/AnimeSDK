#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEAGHGEHJPM;
class IILBIMDGMMM;
class PNBNNEDIPDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EAAGNDDMBIA_CJEBMCNGIBE_OFFSET UNITYSDK_OFFSET(0x1463E440)
#define EAAGNDDMBIA_LCPHHCKFALF_OFFSET UNITYSDK_OFFSET(0x1463E710)
#define EAAGNDDMBIA_PFDNOMGMIMG_OFFSET UNITYSDK_OFFSET(0x1463E6A0)

inline static constexpr unsigned int EAAGNDDMBIA_TypeDefinitionIndex = 49782;

class EAAGNDDMBIA : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>* CJEBMCNGIBE(::IILBIMDGMMM* PHHDCIKMJBO)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::IILBIMDGMMM*))((::PBYTE)hIl2Cpp + EAAGNDDMBIA_CJEBMCNGIBE_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::Int32 PFDNOMGMIMG(::IILBIMDGMMM* PHHDCIKMJBO)
	{
		return ((::System::Int32(*)(::IILBIMDGMMM*))((::PBYTE)hIl2Cpp + EAAGNDDMBIA_PFDNOMGMIMG_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::Collections::Generic::List_1<::PNBNNEDIPDO*>* LCPHHCKFALF(::CEAGHGEHJPM* OKOLKKINLJK)
	{
		return ((::System::Collections::Generic::List_1<::PNBNNEDIPDO*>*(*)(::CEAGHGEHJPM*))((::PBYTE)hIl2Cpp + EAAGNDDMBIA_LCPHHCKFALF_OFFSET))(OKOLKKINLJK);
	}
};
