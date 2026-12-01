#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDBIFLPBFEC.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/Object.h"

class BMJDCNCLCOB;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFNMBOLPFGJ_CIMECCNBDOA_OFFSET UNITYSDK_OFFSET(0x16DE62B0)
#define FFNMBOLPFGJ_DAFLHPLNKKF_OFFSET UNITYSDK_OFFSET(0x16DE5DE0)
#define FFNMBOLPFGJ_FINALIZE_OFFSET UNITYSDK_OFFSET(0x16DE6440)
#define FFNMBOLPFGJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x16DE5DF0)
#define FFNMBOLPFGJ_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16DE6130)
#define FFNMBOLPFGJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DE6370)
#define FFNMBOLPFGJ_IMEBBKPIOML_OFFSET UNITYSDK_OFFSET(0x16DE6140)
#define FFNMBOLPFGJ_LINOPHHDCPP_OFFSET UNITYSDK_OFFSET(0x16DE6700)
#define FFNMBOLPFGJ_MDPOOMMDIHJ_OFFSET UNITYSDK_OFFSET(0x16DE6710)
#define FFNMBOLPFGJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16DE6050)
#define FFNMBOLPFGJ_PFLNJDMMBDG_OFFSET UNITYSDK_OFFSET(0x16DE6580)
#define FFNMBOLPFGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE6570)

inline static constexpr unsigned int FFNMBOLPFGJ_TypeDefinitionIndex = 13150;

class FFNMBOLPFGJ : public ::System::Object
{
public:
	::System::Action* IGFGIEJHEIN; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::BMJDCNCLCOB*>* KJHNIEGGKDI; // 0x18
	::DDBIFLPBFEC KCEHKENCMFF; // 0x20
	::System::Boolean GCGCEPCBGHH; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 KODELEGBLBE; // 0x3C
	::System::Int32 DCHDHOLBCAC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean DAFLHPLNKKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_DAFLHPLNKKF_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_GCIKCBLGANE_OFFSET))(this);
	}

	::System::Void IMEBBKPIOML(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_IMEBBKPIOML_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_FINALIZE_OFFSET))(this);
	}

	::System::Void PFLNJDMMBDG(::Il2CppArray<::System::Byte>* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_PFLNJDMMBDG_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void LINOPHHDCPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_LINOPHHDCPP_OFFSET))(this);
	}

	::System::Void CIMECCNBDOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_CIMECCNBDOA_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::BMJDCNCLCOB*>* MDPOOMMDIHJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::BMJDCNCLCOB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFNMBOLPFGJ_MDPOOMMDIHJ_OFFSET))(this);
	}
};
