#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
class IOMBLOPLJAF;
class MAKPIILJADI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_EFNPEKJHBLM_IJIOEDPIAFP_OFFSET UNITYSDK_OFFSET(0x18A20740)
#define IACDMKFJNCH_EFNPEKJHBLM__CTOR_OFFSET UNITYSDK_OFFSET(0x18A20730)

inline static constexpr unsigned int IACDMKFJNCH_EFNPEKJHBLM_TypeDefinitionIndex = 53033;

class IACDMKFJNCH_EFNPEKJHBLM : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::MAKPIILJADI* HGCLDJPNMCI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_EFNPEKJHBLM__CTOR_OFFSET))(this);
	}

	::System::Void IJIOEDPIAFP(::System::Collections::Generic::List_1<::IOMBLOPLJAF*>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::IOMBLOPLJAF*>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_EFNPEKJHBLM_IJIOEDPIAFP_OFFSET))(this, OOFOCBNMLHG);
	}
};
