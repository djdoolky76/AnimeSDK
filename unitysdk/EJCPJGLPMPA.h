#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/HollowChessboard/MatPropertyData_Value.h"

namespace MoleMole::HollowChessboard { class MatPropertyData; }

#define EJCPJGLPMPA_MHFLPEJDAMM_OFFSET UNITYSDK_OFFSET(0x81C360)
#define EJCPJGLPMPA__CTOR_OFFSET UNITYSDK_OFFSET(0x81C2D0)

inline static constexpr unsigned int EJCPJGLPMPA_TypeDefinitionIndex = 53482;

struct alignas(8) EJCPJGLPMPA
{
	::MoleMole::HollowChessboard::MatPropertyData* BGBFLNADBHN; // 0x10
	::MoleMole::HollowChessboard::MatPropertyData* PJMJJHFNEAN; // 0x18
	::System::Boolean FAAOHAOJDDJ; // 0x20

	::System::Void _ctor(::MoleMole::HollowChessboard::MatPropertyData* KNIJMGMHKNA, ::MoleMole::HollowChessboard::MatPropertyData* GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::MatPropertyData*, ::MoleMole::HollowChessboard::MatPropertyData*))((::PBYTE)hIl2Cpp + EJCPJGLPMPA__CTOR_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}

	::System::Boolean MHFLPEJDAMM(::System::Single KFMBAPKDPDL, ::MoleMole::HollowChessboard::MatPropertyData_Value& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::HollowChessboard::MatPropertyData_Value&))((::PBYTE)hIl2Cpp + EJCPJGLPMPA_MHFLPEJDAMM_OFFSET))(this, KFMBAPKDPDL, FEJGHKDKIIL);
	}
};
