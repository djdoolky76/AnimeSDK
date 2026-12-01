#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEDKAJOLAJH.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EBBLHGFOOJB;

#define IENODEIMNNM_BJOKMLAHDBB_OFFSET UNITYSDK_OFFSET(0xD043BA0)
#define IENODEIMNNM_BNBFHPIBMOL_OFFSET UNITYSDK_OFFSET(0xD043A00)
#define IENODEIMNNM__CTOR_OFFSET UNITYSDK_OFFSET(0xD043990)

inline static constexpr unsigned int IENODEIMNNM_TypeDefinitionIndex = 72039;

class IENODEIMNNM : public ::PEDKAJOLAJH
{
public:
	::System::Void _ctor(::EBBLHGFOOJB* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::EBBLHGFOOJB*))((::PBYTE)hIl2Cpp + IENODEIMNNM__CTOR_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void BNBFHPIBMOL(::UnityEngine::Vector3 AJGEIPNHMJD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IENODEIMNNM_BNBFHPIBMOL_OFFSET))(this, AJGEIPNHMJD);
	}

	::System::Void BJOKMLAHDBB(::UnityEngine::Vector3 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IENODEIMNNM_BJOKMLAHDBB_OFFSET))(this, JHCNJMPAMGC);
	}
};
