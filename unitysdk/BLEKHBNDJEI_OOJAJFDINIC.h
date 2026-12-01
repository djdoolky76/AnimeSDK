#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BLEKHBNDJEI_OOJAJFDINIC_DKMKFFDHJMJ_OFFSET UNITYSDK_OFFSET(0x181A8650)
#define BLEKHBNDJEI_OOJAJFDINIC__CTOR_OFFSET UNITYSDK_OFFSET(0x181A8640)

inline static constexpr unsigned int BLEKHBNDJEI_OOJAJFDINIC_TypeDefinitionIndex = 90243;

class BLEKHBNDJEI_OOJAJFDINIC : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* PMOBJILCEFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_OOJAJFDINIC__CTOR_OFFSET))(this);
	}

	::System::Void DKMKFFDHJMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_OOJAJFDINIC_DKMKFFDHJMJ_OFFSET))(this);
	}
};
