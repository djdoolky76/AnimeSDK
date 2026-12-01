#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define PBLBEDDPFLN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1801CBA0)
#define PBLBEDDPFLN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1801CC30)
#define PBLBEDDPFLN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1801CCC0)
#define PBLBEDDPFLN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1801CB20)
#define PBLBEDDPFLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1801CB90)

inline static constexpr unsigned int PBLBEDDPFLN_TypeDefinitionIndex = 64313;

class PBLBEDDPFLN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x1C; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* JPPJJMHPBFL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBLBEDDPFLN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLBEDDPFLN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLBEDDPFLN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLBEDDPFLN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* MCEMKBFEBLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*))((::PBYTE)hIl2Cpp + PBLBEDDPFLN_PJPMNEMEHCJ_OFFSET))(this, MCEMKBFEBLP);
	}
};
