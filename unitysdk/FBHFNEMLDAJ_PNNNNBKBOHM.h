#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANOIOJECHFC;
class CAJPOMFEFDH;
namespace System { template <typename T1, typename T2> class Action_2; }

#define FBHFNEMLDAJ_PNNNNBKBOHM_LDGBHOMCMKK_OFFSET UNITYSDK_OFFSET(0x17743DE0)
#define FBHFNEMLDAJ_PNNNNBKBOHM_OECNKNKFFCJ_OFFSET UNITYSDK_OFFSET(0x17743D90)
#define FBHFNEMLDAJ_PNNNNBKBOHM__CTOR_OFFSET UNITYSDK_OFFSET(0x17743D80)

inline static constexpr unsigned int FBHFNEMLDAJ_PNNNNBKBOHM_TypeDefinitionIndex = 94086;

class FBHFNEMLDAJ_PNNNNBKBOHM : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::ANOIOJECHFC*>* IBMFCDDPEBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PNNNNBKBOHM__CTOR_OFFSET))(this);
	}

	::System::Void OECNKNKFFCJ(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PNNNNBKBOHM_OECNKNKFFCJ_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void LDGBHOMCMKK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FBHFNEMLDAJ_PNNNNBKBOHM_LDGBHOMCMKK_OFFSET))(this, BCEPDKEODDN);
	}
};
