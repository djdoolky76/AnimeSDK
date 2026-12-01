#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BIAIFNODCPJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x181936D0)
#define BIAIFNODCPJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18193760)
#define BIAIFNODCPJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x181937F0)
#define BIAIFNODCPJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18193650)
#define BIAIFNODCPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x181936C0)

inline static constexpr unsigned int BIAIFNODCPJ_TypeDefinitionIndex = 69376;

class BIAIFNODCPJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x3A; // 0x0
	::HJHDHIOGGAI* HFECNIHPHIB; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* KFFMNAGKKCG; // 0x28
	::System::Int32 LPEFIIGHDCM; // 0x30
	::System::UInt32 PLNJMGJHBEN; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIAIFNODCPJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAIFNODCPJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAIFNODCPJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAIFNODCPJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 OPDPNDEPBOC, ::System::Int32 HCBONPDOJOD, ::System::Collections::Generic::List_1<::System::Int32>* BMOOHCELDHB, ::HJHDHIOGGAI* BKCGJHDGFNI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BIAIFNODCPJ_PJPMNEMEHCJ_OFFSET))(this, OPDPNDEPBOC, HCBONPDOJOD, BMOOHCELDHB, BKCGJHDGFNI);
	}
};
