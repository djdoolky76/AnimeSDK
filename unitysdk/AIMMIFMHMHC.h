#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class DKCKLFPAHEL;
class INALHBNGNPB;
namespace MoleMole::Config { class ConfigDynamicValueString; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define AIMMIFMHMHC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1517D530)
#define AIMMIFMHMHC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1517EFC0)
#define AIMMIFMHMHC_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x1517D260)
#define AIMMIFMHMHC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1517D8C0)
#define AIMMIFMHMHC_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x1517EF30)
#define AIMMIFMHMHC_PGMBGAACMIO_OFFSET UNITYSDK_OFFSET(0x1517EAD0)
#define AIMMIFMHMHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1517EB60)

inline static constexpr unsigned int AIMMIFMHMHC_TypeDefinitionIndex = 59846;

class AIMMIFMHMHC : public ::IKCFHPCIPMH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MDMOECFOMEG; // 0x28
	::PALBHFKANAL_1<::System::Single>* ECIPLPLAFAL; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* OFJIEJEPBDA; // 0x38
	::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>* DLKGNBEOCGM; // 0x40
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* JGMBPKJJIFK; // 0x48
	::MoleMole::Config::ConfigDynamicValueString* FAMBDBHFJFC; // 0x50
	::PALBHFKANAL_1<::System::Int32>* NCLPBMFGBNG; // 0x58
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* KPNPPLPFCFJ; // 0x60
	::PALBHFKANAL_1<::System::Single>* JCFCGNEOBDK; // 0x68
	::PALBHFKANAL_1<::System::Int32>* JNDFFDHMEFK; // 0x70
	::PALBHFKANAL_1<::System::Int32>* GDDMIMCDIPJ; // 0x78
	::INALHBNGNPB* IOALONCJHOK; // 0x80
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* AOMBLHPNDLH; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMMIFMHMHC__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Int32 PGMBGAACMIO(::System::Int32 OPBGNKNBAFH, ::System::Int32 POLENAHPLIJ, ::System::Int32 OJIAELAPEKH)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_PGMBGAACMIO_OFFSET))(this, OPBGNKNBAFH, POLENAHPLIJ, OJIAELAPEKH);
	}
};
