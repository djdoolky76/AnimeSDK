#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCFLPMOOBMI.h"

class PDACBAJNBEB;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KDMADMHLPJB_BALMCAKBEML_OFFSET UNITYSDK_OFFSET(0x1C403A10)
#define KDMADMHLPJB_CDKCEDACGIM_OFFSET UNITYSDK_OFFSET(0x1C403620)
#define KDMADMHLPJB_KEAHBLBACMD_OFFSET UNITYSDK_OFFSET(0x1C403AA0)
#define KDMADMHLPJB_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x1C4032E0)
#define KDMADMHLPJB_LEDCPKKLPOC_OFFSET UNITYSDK_OFFSET(0x1C4036C0)
#define KDMADMHLPJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4032D0)

inline static constexpr unsigned int KDMADMHLPJB_TypeDefinitionIndex = 88647;

class KDMADMHLPJB : public ::NCFLPMOOBMI
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* BGPOJBKMGAM; // 0x18

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI, ::Il2CppArray<::System::Int32>* LINBIHANGJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + KDMADMHLPJB__CTOR_OFFSET))(this, NPEBDKCKMOI, LINBIHANGJO);
	}

	::System::Void KFMAEAKCCMM(::PDACBAJNBEB* EONMIAMEJOH)
	{
		return ((::System::Void(*)(::PVOID, ::PDACBAJNBEB*))((::PBYTE)hIl2Cpp + KDMADMHLPJB_KFMAEAKCCMM_OFFSET))(this, EONMIAMEJOH);
	}

	::System::Void CDKCEDACGIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMADMHLPJB_CDKCEDACGIM_OFFSET))(this);
	}

	::System::Void LEDCPKKLPOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMADMHLPJB_LEDCPKKLPOC_OFFSET))(this);
	}

	::System::Void BALMCAKBEML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMADMHLPJB_BALMCAKBEML_OFFSET))(this);
	}

	::System::Void KEAHBLBACMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMADMHLPJB_KEAHBLBACMD_OFFSET))(this);
	}
};
