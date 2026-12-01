#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDMNBCAFGOF;
namespace MoleMole { class UIPushFaceV1PopWindowController; }

#define NIJDFFDKEHK_GFHGJEEEBBD_OFFSET UNITYSDK_OFFSET(0x161C1930)
#define NIJDFFDKEHK_JODLNOJBMHK_OFFSET UNITYSDK_OFFSET(0x161C1980)
#define NIJDFFDKEHK__CTOR_OFFSET UNITYSDK_OFFSET(0x161C19C0)

inline static constexpr unsigned int NIJDFFDKEHK_TypeDefinitionIndex = 74902;

class NIJDFFDKEHK : public ::System::Object
{
public:
	::FDMNBCAFGOF* EJLIGKDEGGD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJDFFDKEHK__CTOR_OFFSET))(this);
	}

	::System::Void GFHGJEEEBBD(::MoleMole::UIPushFaceV1PopWindowController* JGOGKJBFAFA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIPushFaceV1PopWindowController*))((::PBYTE)hIl2Cpp + NIJDFFDKEHK_GFHGJEEEBBD_OFFSET))(this, JGOGKJBFAFA);
	}

	::System::Void JODLNOJBMHK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJDFFDKEHK_JODLNOJBMHK_OFFSET))(this);
	}
};
