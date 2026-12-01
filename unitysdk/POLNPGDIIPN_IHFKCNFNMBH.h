#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class POLNPGDIIPN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POLNPGDIIPN_IHFKCNFNMBH_FCLAAFFGCKE_OFFSET UNITYSDK_OFFSET(0x1CB04220)
#define POLNPGDIIPN_IHFKCNFNMBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB04210)

inline static constexpr unsigned int POLNPGDIIPN_IHFKCNFNMBH_TypeDefinitionIndex = 86605;

class POLNPGDIIPN_IHFKCNFNMBH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BIKHFCJDMPH; // 0x10
	::POLNPGDIIPN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_IHFKCNFNMBH__CTOR_OFFSET))(this);
	}

	::System::Void FCLAAFFGCKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_IHFKCNFNMBH_FCLAAFFGCKE_OFFSET))(this);
	}
};
