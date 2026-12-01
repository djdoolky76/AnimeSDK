#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_JFKJCMBBCHA_PLEDPGOECGL_OFFSET UNITYSDK_OFFSET(0x16581050)
#define IACDMKFJNCH_JFKJCMBBCHA__CTOR_OFFSET UNITYSDK_OFFSET(0x16581040)

inline static constexpr unsigned int IACDMKFJNCH_JFKJCMBBCHA_TypeDefinitionIndex = 53020;

class IACDMKFJNCH_JFKJCMBBCHA : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* CMDBAGODKJE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_JFKJCMBBCHA__CTOR_OFFSET))(this);
	}

	::System::Void PLEDPGOECGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_JFKJCMBBCHA_PLEDPGOECGL_OFFSET))(this);
	}
};
