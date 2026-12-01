#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LDIMFKBGJON;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKLHAFDPNIC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x131C6E00)
#define LKLHAFDPNIC__CTOR_OFFSET UNITYSDK_OFFSET(0x131C6D80)

inline static constexpr unsigned int LKLHAFDPNIC_TypeDefinitionIndex = 87035;

class LKLHAFDPNIC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LDIMFKBGJON*>* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLHAFDPNIC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLHAFDPNIC_MJPNJNDNLIE_OFFSET))(this);
	}
};
