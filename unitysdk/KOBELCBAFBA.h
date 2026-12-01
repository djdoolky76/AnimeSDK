#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMPBBKOJPCL.h"

class EHBLDFCCCFH;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KOBELCBAFBA_BALMCAKBEML_OFFSET UNITYSDK_OFFSET(0x167F19F0)
#define KOBELCBAFBA_CDKCEDACGIM_OFFSET UNITYSDK_OFFSET(0x167F1600)
#define KOBELCBAFBA_KEAHBLBACMD_OFFSET UNITYSDK_OFFSET(0x167F1A80)
#define KOBELCBAFBA_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x167F12C0)
#define KOBELCBAFBA_LEDCPKKLPOC_OFFSET UNITYSDK_OFFSET(0x167F16A0)
#define KOBELCBAFBA__CTOR_OFFSET UNITYSDK_OFFSET(0x167F12B0)

inline static constexpr unsigned int KOBELCBAFBA_TypeDefinitionIndex = 82898;

class KOBELCBAFBA : public ::LMPBBKOJPCL
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* BGPOJBKMGAM; // 0x18

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI, ::Il2CppArray<::System::Int32>* LINBIHANGJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + KOBELCBAFBA__CTOR_OFFSET))(this, NPEBDKCKMOI, LINBIHANGJO);
	}

	::System::Void KFMAEAKCCMM(::EHBLDFCCCFH* EONMIAMEJOH)
	{
		return ((::System::Void(*)(::PVOID, ::EHBLDFCCCFH*))((::PBYTE)hIl2Cpp + KOBELCBAFBA_KFMAEAKCCMM_OFFSET))(this, EONMIAMEJOH);
	}

	::System::Void CDKCEDACGIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBELCBAFBA_CDKCEDACGIM_OFFSET))(this);
	}

	::System::Void LEDCPKKLPOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBELCBAFBA_LEDCPKKLPOC_OFFSET))(this);
	}

	::System::Void BALMCAKBEML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBELCBAFBA_BALMCAKBEML_OFFSET))(this);
	}

	::System::Void KEAHBLBACMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBELCBAFBA_KEAHBLBACMD_OFFSET))(this);
	}
};
