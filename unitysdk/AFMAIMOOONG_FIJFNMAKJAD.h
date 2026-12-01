#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBBHKPMNNDD.h"
#include "unitysdk/System/Object.h"

class AFMAIMOOONG;

#define AFMAIMOOONG_FIJFNMAKJAD_GAIFGIBJDCF_OFFSET UNITYSDK_OFFSET(0x164FDAC0)
#define AFMAIMOOONG_FIJFNMAKJAD_NKNFDIKELJH_OFFSET UNITYSDK_OFFSET(0x164FDAA0)
#define AFMAIMOOONG_FIJFNMAKJAD__CTOR_OFFSET UNITYSDK_OFFSET(0x164FDA90)

inline static constexpr unsigned int AFMAIMOOONG_FIJFNMAKJAD_TypeDefinitionIndex = 56873;

class AFMAIMOOONG_FIJFNMAKJAD : public ::System::Object
{
public:
	::EBBHKPMNNDD FEJGHKDKIIL; // 0x10
	::AFMAIMOOONG* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_FIJFNMAKJAD__CTOR_OFFSET))(this);
	}

	::System::Void NKNFDIKELJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_FIJFNMAKJAD_NKNFDIKELJH_OFFSET))(this);
	}

	::System::Void GAIFGIBJDCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFMAIMOOONG_FIJFNMAKJAD_GAIFGIBJDCF_OFFSET))(this);
	}
};
