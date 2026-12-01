#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HLGLMCGJKFC;

#define HLCCKDONKLK_LEOHFNNKHLM_KOOIPLLNBGP_OFFSET UNITYSDK_OFFSET(0x15CA88C0)
#define HLCCKDONKLK_LEOHFNNKHLM_OHPFIKMHBAC_OFFSET UNITYSDK_OFFSET(0x15CA88F0)
#define HLCCKDONKLK_LEOHFNNKHLM__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA88B0)

inline static constexpr unsigned int HLCCKDONKLK_LEOHFNNKHLM_TypeDefinitionIndex = 70348;

class HLCCKDONKLK_LEOHFNNKHLM : public ::System::Object
{
public:
	::HLGLMCGJKFC* PNMLFOHMILP; // 0x10
	::System::Int32 JGBOHMFJMML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LEOHFNNKHLM__CTOR_OFFSET))(this);
	}

	::System::Boolean KOOIPLLNBGP(::HLGLMCGJKFC* EILJEGFFGNO)
	{
		return ((::System::Boolean(*)(::PVOID, ::HLGLMCGJKFC*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LEOHFNNKHLM_KOOIPLLNBGP_OFFSET))(this, EILJEGFFGNO);
	}

	::System::Int32 OHPFIKMHBAC(::System::Int32 GKMINLNOLCM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LEOHFNNKHLM_OHPFIKMHBAC_OFFSET))(this, GKMINLNOLCM);
	}
};
