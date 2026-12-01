#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace MoleMole::Battle { class Entity; }

#define AMJMAEBGOML_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15B092C0)
#define AMJMAEBGOML_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15B09350)
#define AMJMAEBGOML__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B09240)
#define AMJMAEBGOML__CTOR_OFFSET UNITYSDK_OFFSET(0x15B092B0)

inline static constexpr unsigned int AMJMAEBGOML_TypeDefinitionIndex = 97122;

class AMJMAEBGOML : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xF; // 0x0
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMJMAEBGOML__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJMAEBGOML__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJMAEBGOML_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJMAEBGOML_KNGGFBIANFE_OFFSET))(this);
	}
};
