#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/PGOIFBHDMHF_PMFACCPFEAK.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LJPCAJCPKIC_NOHCJGOBCIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1690C850)

inline static constexpr unsigned int LJPCAJCPKIC_NOHCJGOBCIJ_TypeDefinitionIndex = 97068;

class LJPCAJCPKIC_NOHCJGOBCIJ : public ::PGOIFBHDMHF_PMFACCPFEAK
{
public:
	::Foundation::ViewObject::ViewObjectHandle LKDIDJJKFPP; // 0x58
	::UnityEngine::Vector3 HBEKFBODPBC; // 0x68
	::System::Boolean HBCFEOJGCHB; // 0x74
	::System::Byte _padding0[0x3];
	::System::Int32 EDKHDFHEOFB; // 0x78
	::System::Single EKDDDGJGNOO; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJPCAJCPKIC_NOHCJGOBCIJ__CTOR_OFFSET))(this);
	}
};
