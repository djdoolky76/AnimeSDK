#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class AIKJKHGMFJJ;

#define CJFABBGAPIM_AMIFCJKIBLG_CHEPMJKKCAD_OFFSET UNITYSDK_OFFSET(0x1297BE50)
#define CJFABBGAPIM_AMIFCJKIBLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1297BE40)

inline static constexpr unsigned int CJFABBGAPIM_AMIFCJKIBLG_TypeDefinitionIndex = 45110;

class CJFABBGAPIM_AMIFCJKIBLG : public ::System::Object
{
public:
	::System::Int32 OJEHFCNJEMA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFABBGAPIM_AMIFCJKIBLG__CTOR_OFFSET))(this);
	}

	::System::Boolean CHEPMJKKCAD(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AIKJKHGMFJJ*> PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::AIKJKHGMFJJ*>))((::PBYTE)hIl2Cpp + CJFABBGAPIM_AMIFCJKIBLG_CHEPMJKKCAD_OFFSET))(this, PHHDCIKMJBO);
	}
};
