#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ;
namespace System { class Action; }

#define NLIHOEHICEJ_FKJIKLPOFDJ_FCCIPONHHNH_OFFSET UNITYSDK_OFFSET(0x14EC6CA0)
#define NLIHOEHICEJ_FKJIKLPOFDJ_MPGBGFHOFEM_OFFSET UNITYSDK_OFFSET(0x14EC6BF0)
#define NLIHOEHICEJ_FKJIKLPOFDJ_PAADFFLCJGL_OFFSET UNITYSDK_OFFSET(0x14EC6B40)
#define NLIHOEHICEJ_FKJIKLPOFDJ_PFAPKMFMDGA_OFFSET UNITYSDK_OFFSET(0x14EC6A90)
#define NLIHOEHICEJ_FKJIKLPOFDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC6A80)

inline static constexpr unsigned int NLIHOEHICEJ_FKJIKLPOFDJ_TypeDefinitionIndex = 39376;

class NLIHOEHICEJ_FKJIKLPOFDJ : public ::System::Object
{
public:
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x10
	::System::Action* LHHLOANKEHH; // 0x18
	::System::Action* OFIIDIIADFJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FKJIKLPOFDJ__CTOR_OFFSET))(this);
	}

	::System::Void PFAPKMFMDGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FKJIKLPOFDJ_PFAPKMFMDGA_OFFSET))(this);
	}

	::System::Void PAADFFLCJGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FKJIKLPOFDJ_PAADFFLCJGL_OFFSET))(this);
	}

	::System::Void MPGBGFHOFEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FKJIKLPOFDJ_MPGBGFHOFEM_OFFSET))(this);
	}

	::System::Void FCCIPONHHNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FKJIKLPOFDJ_FCCIPONHHNH_OFFSET))(this);
	}
};
