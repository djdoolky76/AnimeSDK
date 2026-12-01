#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_HNDILMLGOHE_HLDJDAMJCEI_OFFSET UNITYSDK_OFFSET(0x16581010)
#define IACDMKFJNCH_HNDILMLGOHE__CTOR_OFFSET UNITYSDK_OFFSET(0x16581000)

inline static constexpr unsigned int IACDMKFJNCH_HNDILMLGOHE_TypeDefinitionIndex = 52994;

class IACDMKFJNCH_HNDILMLGOHE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* ONBFHLEKLHO; // 0x10
	::System::Action* IBMFCDDPEBO; // 0x18
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x20
	::System::Int32 BIOCAHKFBAA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HNDILMLGOHE__CTOR_OFFSET))(this);
	}

	::System::Void HLDJDAMJCEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HNDILMLGOHE_HLDJDAMJCEI_OFFSET))(this);
	}
};
