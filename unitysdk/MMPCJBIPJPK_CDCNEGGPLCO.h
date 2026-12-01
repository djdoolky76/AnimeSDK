#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAMNBJMCMFE;

#define MMPCJBIPJPK_CDCNEGGPLCO_KPPNNJNNNEO_OFFSET UNITYSDK_OFFSET(0x12326F90)
#define MMPCJBIPJPK_CDCNEGGPLCO__CTOR_OFFSET UNITYSDK_OFFSET(0x12326F80)

inline static constexpr unsigned int MMPCJBIPJPK_CDCNEGGPLCO_TypeDefinitionIndex = 93043;

class MMPCJBIPJPK_CDCNEGGPLCO : public ::System::Object
{
public:
	::BAMNBJMCMFE* IPCNIMBFEKD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCJBIPJPK_CDCNEGGPLCO__CTOR_OFFSET))(this);
	}

	::System::Boolean KPPNNJNNNEO(::System::Int32 ODOFMKDKPNI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MMPCJBIPJPK_CDCNEGGPLCO_KPPNNJNNNEO_OFFSET))(this, ODOFMKDKPNI);
	}
};
