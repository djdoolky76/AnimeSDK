#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"
#include "unitysdk/MIHFKLCLLLM.h"

#define CNLGHNLJDMN_AGPKLCIHIHB_OFFSET UNITYSDK_OFFSET(0x1324C190)
#define CNLGHNLJDMN_AMKBMAGNHOO_OFFSET UNITYSDK_OFFSET(0x1324C1B0)
#define CNLGHNLJDMN_DJMMMKDKNPA_OFFSET UNITYSDK_OFFSET(0x1324C1F0)
#define CNLGHNLJDMN_FCCPDHKGIGD_OFFSET UNITYSDK_OFFSET(0x1324C1C0)
#define CNLGHNLJDMN_FHALOHOJEEE_OFFSET UNITYSDK_OFFSET(0x1324C170)
#define CNLGHNLJDMN_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x1324C200)
#define CNLGHNLJDMN_FJPAPFEMABA_OFFSET UNITYSDK_OFFSET(0x1324C1E0)
#define CNLGHNLJDMN_IGJAPOJOEDD_OFFSET UNITYSDK_OFFSET(0x1324C1D0)
#define CNLGHNLJDMN_IOBAMLHKMNI_OFFSET UNITYSDK_OFFSET(0x1324C1A0)
#define CNLGHNLJDMN_MHCPBHFFKIK_OFFSET UNITYSDK_OFFSET(0x1324C180)
#define CNLGHNLJDMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1324C160)

inline static constexpr unsigned int CNLGHNLJDMN_TypeDefinitionIndex = 51383;

class CNLGHNLJDMN : public ::ENDALECDBKA
{
public:
	::Il2CppArray<::System::UInt32>* _JGEIGNJCOFB_k__BackingField; // 0x18
	::Il2CppArray<::System::UInt32>* _FCHDPMDCKNO_k__BackingField; // 0x20
	::System::Int32 _PENBFOFCAAH_k__BackingField; // 0x28
	::MIHFKLCLLLM _HHCDIDHDCND_k__BackingField; // 0x2C
	::System::UInt32 _FIONPFIOECC_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLGHNLJDMN__CTOR_OFFSET))(this);
	}

	::System::Void FHALOHOJEEE(::Il2CppArray<::System::UInt32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_FHALOHOJEEE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MHCPBHFFKIK(::Il2CppArray<::System::UInt32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_MHCPBHFFKIK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AGPKLCIHIHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_AGPKLCIHIHB_OFFSET))(this);
	}

	::Il2CppArray<::System::UInt32>* IOBAMLHKMNI()
	{
		return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_IOBAMLHKMNI_OFFSET))(this);
	}

	::System::Void AMKBMAGNHOO(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_AMKBMAGNHOO_OFFSET))(this, HNKPIJBBEMN);
	}

	::MIHFKLCLLLM FCCPDHKGIGD()
	{
		return ((::MIHFKLCLLLM(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_FCCPDHKGIGD_OFFSET))(this);
	}

	::System::Void IGJAPOJOEDD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_IGJAPOJOEDD_OFFSET))(this, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::UInt32>* FJPAPFEMABA()
	{
		return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_FJPAPFEMABA_OFFSET))(this);
	}

	::System::Void DJMMMKDKNPA(::MIHFKLCLLLM HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MIHFKLCLLLM))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_DJMMMKDKNPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 FJJPEKNKNNC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLGHNLJDMN_FJJPEKNKNNC_OFFSET))(this);
	}
};
