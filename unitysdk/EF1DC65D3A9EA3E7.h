#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/WorldDataModuleKind.h"

#define EF1DC65D3A9EA3E7_A4B0B407F85F1150_OFFSET UNITYSDK_OFFSET(0xD08C990)
#define EF1DC65D3A9EA3E7_BDE195E15462EA79_OFFSET UNITYSDK_OFFSET(0xD08CA30)
#define EF1DC65D3A9EA3E7_BEA0BCC51B26DF8C_OFFSET UNITYSDK_OFFSET(0xD08CB60)

inline static constexpr unsigned int EF1DC65D3A9EA3E7_TypeDefinitionIndex = 17153;

class EF1DC65D3A9EA3E7 : public ::System::Object
{
public:
	// static const ::System::Int32 E41DD777225D28BD = 0x1; // 0x0
	// static const ::System::Int32 EC0A59D4CE20C7E6 = 0x1; // 0x0
	// static const ::System::Int32 A55726A9009255A3 = 0x1; // 0x0
	// static const ::System::Int32 AED553B1A37BB96A = 0x1; // 0x0
	// static const ::System::Int32 F9A60A53EB9326C6 = 0x1; // 0x0
	// static const ::System::Int32 B66FB3CFA25CFFE7 = 0x1; // 0x0
	// static const ::System::Int32 FCDE541D9CA9698E = 0x1; // 0x0
	// static const ::System::Int32 E711DA81BCDD5753 = 0x2; // 0x0

	static ::System::Boolean A4B0B407F85F1150(::miHoYo::HYG::WorldEdit::WorldDataModuleKind E5BF7136563FAB18)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::WorldEdit::WorldDataModuleKind))((::PBYTE)hIl2Cpp + EF1DC65D3A9EA3E7_A4B0B407F85F1150_OFFSET))(E5BF7136563FAB18);
	}

	static ::System::Int32 BDE195E15462EA79(::miHoYo::HYG::WorldEdit::WorldDataModuleKind E5BF7136563FAB18)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::WorldEdit::WorldDataModuleKind))((::PBYTE)hIl2Cpp + EF1DC65D3A9EA3E7_BDE195E15462EA79_OFFSET))(E5BF7136563FAB18);
	}

	static ::System::Boolean BEA0BCC51B26DF8C(::miHoYo::HYG::WorldEdit::WorldDataModuleKind E5BF7136563FAB18, ::System::Int32 A3DA66FCB9554937)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::WorldEdit::WorldDataModuleKind, ::System::Int32))((::PBYTE)hIl2Cpp + EF1DC65D3A9EA3E7_BEA0BCC51B26DF8C_OFFSET))(E5BF7136563FAB18, A3DA66FCB9554937);
	}
};
