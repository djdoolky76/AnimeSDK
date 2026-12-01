#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DCIHMOCAFDE_GBMKJBOGNCC_GDNOFMBJKLF_OFFSET UNITYSDK_OFFSET(0x19A06B90)
#define DCIHMOCAFDE_GBMKJBOGNCC_IFCDJCDIJNG_OFFSET UNITYSDK_OFFSET(0x19A06B80)
#define DCIHMOCAFDE_GBMKJBOGNCC__CTOR_OFFSET UNITYSDK_OFFSET(0x19A06B70)

inline static constexpr unsigned int DCIHMOCAFDE_GBMKJBOGNCC_TypeDefinitionIndex = 78526;

class DCIHMOCAFDE_GBMKJBOGNCC : public ::System::Object
{
public:
	::System::Action* INGKPIKPCPG; // 0x10
	::System::Action* PJJCLAODKAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIHMOCAFDE_GBMKJBOGNCC__CTOR_OFFSET))(this);
	}

	::System::Void IFCDJCDIJNG(::CAJPOMFEFDH* HJOFMOMMPIH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCIHMOCAFDE_GBMKJBOGNCC_IFCDJCDIJNG_OFFSET))(this, HJOFMOMMPIH);
	}

	::System::Void GDNOFMBJKLF(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCIHMOCAFDE_GBMKJBOGNCC_GDNOFMBJKLF_OFFSET))(this, MCEDDBJIHHF);
	}
};
