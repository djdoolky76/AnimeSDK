#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_DIOFDAOJNEP_IJFELGHOJBA_OFFSET UNITYSDK_OFFSET(0x17FDEC70)
#define BIPOCAIDNOJ_DIOFDAOJNEP_LHHFMBCNIPJ_OFFSET UNITYSDK_OFFSET(0x17FDED30)
#define BIPOCAIDNOJ_DIOFDAOJNEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17FDEC60)

inline static constexpr unsigned int BIPOCAIDNOJ_DIOFDAOJNEP_TypeDefinitionIndex = 51118;

class BIPOCAIDNOJ_DIOFDAOJNEP : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18
	::System::UInt32 JPDJDMDLIGI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_DIOFDAOJNEP__CTOR_OFFSET))(this);
	}

	::System::Void IJFELGHOJBA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_DIOFDAOJNEP_IJFELGHOJBA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void LHHFMBCNIPJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_DIOFDAOJNEP_LHHFMBCNIPJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
