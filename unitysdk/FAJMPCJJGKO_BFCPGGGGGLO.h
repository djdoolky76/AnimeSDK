#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

class CBKDCEGMIMJ;
class FAJMPCJJGKO;
namespace MoleMole { class UIUrbanMapPageContext; }
namespace MoleMole { class UIUrbanMapPageController; }
namespace System { class Action; }

#define FAJMPCJJGKO_BFCPGGGGGLO_ACLGAIGDJME_OFFSET UNITYSDK_OFFSET(0x15711190)
#define FAJMPCJJGKO_BFCPGGGGGLO_DEINBBCFMOI_OFFSET UNITYSDK_OFFSET(0x157114A0)
#define FAJMPCJJGKO_BFCPGGGGGLO_EPNCFBLEIKE_OFFSET UNITYSDK_OFFSET(0x15710A40)
#define FAJMPCJJGKO_BFCPGGGGGLO_FPIGAGKDIDB_OFFSET UNITYSDK_OFFSET(0x157113B0)
#define FAJMPCJJGKO_BFCPGGGGGLO_NLPKNFLIKOG_OFFSET UNITYSDK_OFFSET(0x15710CC0)
#define FAJMPCJJGKO_BFCPGGGGGLO_ONEFCOBIFNC_OFFSET UNITYSDK_OFFSET(0x15710E60)
#define FAJMPCJJGKO_BFCPGGGGGLO__CTOR_OFFSET UNITYSDK_OFFSET(0x15710A30)

inline static constexpr unsigned int FAJMPCJJGKO_BFCPGGGGGLO_TypeDefinitionIndex = 90142;

class FAJMPCJJGKO_BFCPGGGGGLO : public ::System::Object
{
public:
	::System::Action* KMECDLDDEBF; // 0x10
	::CBKDCEGMIMJ* HBJOMBHDEDL; // 0x18
	::System::Action* ACODFGONEJA; // 0x20
	::System::Action* CCGLIINOLOE; // 0x28
	::MoleMole::UIUrbanMapPageController* GCEIEJJHKGD; // 0x30
	::MoleMole::UIUrbanMapPageContext* JFOCNGJBBPF; // 0x38
	::System::Action* FFAKBGBKAOJ; // 0x40
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x48
	::System::Boolean NPNPLBJIPAM; // 0x50
	::System::Byte _padding0[0x3];
	::System::UInt32 GFMJHCGMEEC; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_BFCPGGGGGLO__CTOR_OFFSET))(this);
	}

	::System::Void EPNCFBLEIKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_BFCPGGGGGLO_EPNCFBLEIKE_OFFSET))(this);
	}

	::System::Void NLPKNFLIKOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_BFCPGGGGGLO_NLPKNFLIKOG_OFFSET))(this);
	}

	::System::Void ONEFCOBIFNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_BFCPGGGGGLO_ONEFCOBIFNC_OFFSET))(this);
	}

	::System::Void ACLGAIGDJME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_BFCPGGGGGLO_ACLGAIGDJME_OFFSET))(this);
	}

	::System::Void FPIGAGKDIDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_BFCPGGGGGLO_FPIGAGKDIDB_OFFSET))(this);
	}

	::System::Void DEINBBCFMOI(::KFPLIBLCPLG_BILLFDAJGAF PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_BFCPGGGGGLO_DEINBBCFMOI_OFFSET))(this, PHMDHAPANBN);
	}
};
