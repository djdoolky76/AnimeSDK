#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APCFBJHLAHF.h"
#include "unitysdk/MoleMole/GalGame/ModelConfigTemplateType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::GalGame { class AudioEventItem; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMNLOGPJBNI_AMILGOMKCGP_OFFSET UNITYSDK_OFFSET(0x1D66ED20)
#define BMNLOGPJBNI_BFDGNAEEKMP_OFFSET UNITYSDK_OFFSET(0x1D66F240)
#define BMNLOGPJBNI_DNEKEBOHJEN_OFFSET UNITYSDK_OFFSET(0x1D66F180)
#define BMNLOGPJBNI_EFADEPDPPDP_OFFSET UNITYSDK_OFFSET(0x1D66EEF0)
#define BMNLOGPJBNI_EFPMEBCBFOH_OFFSET UNITYSDK_OFFSET(0x1D66EFC0)
#define BMNLOGPJBNI_FCPICDDIIBF_OFFSET UNITYSDK_OFFSET(0x1D66ECE0)
#define BMNLOGPJBNI_HEKFJMMJIBG_OFFSET UNITYSDK_OFFSET(0x1D66EC20)
#define BMNLOGPJBNI_HGGNAJOHOEJ_OFFSET UNITYSDK_OFFSET(0x1D66EF40)
#define BMNLOGPJBNI_HLHLFGABHHB_OFFSET UNITYSDK_OFFSET(0x1D66ED70)
#define BMNLOGPJBNI_IOPOLPMBCII_OFFSET UNITYSDK_OFFSET(0x1D66E9D0)
#define BMNLOGPJBNI_KCOAFFMIJCB_OFFSET UNITYSDK_OFFSET(0x1D66EE60)
#define BMNLOGPJBNI_LOMPAHHAGOI_OFFSET UNITYSDK_OFFSET(0x1D66EE00)
#define BMNLOGPJBNI_MDIKMCNNCHC_OFFSET UNITYSDK_OFFSET(0x1D66E990)
#define BMNLOGPJBNI_MMJHFAKBMCM_OFFSET UNITYSDK_OFFSET(0x1D66F010)
#define BMNLOGPJBNI_NBDKNGIIMEK_OFFSET UNITYSDK_OFFSET(0x1D66EA10)
#define BMNLOGPJBNI_NGFOEJGKKOG_OFFSET UNITYSDK_OFFSET(0x1D66F050)
#define BMNLOGPJBNI__CTOR_OFFSET UNITYSDK_OFFSET(0x16AA2A70)

inline static constexpr unsigned int BMNLOGPJBNI_TypeDefinitionIndex = 94193;

class BMNLOGPJBNI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* CHHMNFGIDFD; // 0x10
	::System::Action* DMKMAAPCLIH; // 0x18
	::System::String* HMJKMCCHIHJ; // 0x20
	::System::String* KJIIBBPFBAG; // 0x28
	::System::String* NPBJJIFLFDJ; // 0x30
	::System::Int32 LABDPIEKFFN; // 0x38
	::APCFBJHLAHF EDLHIBBHHIK; // 0x3C
	::MoleMole::GalGame::ModelConfigTemplateType CEAGOCGEGLH; // 0x40
	::System::Boolean JOLPNGKLNNE; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI__CTOR_OFFSET))(this);
	}

	::MoleMole::GalGame::ModelConfigTemplateType MDIKMCNNCHC()
	{
		return ((::MoleMole::GalGame::ModelConfigTemplateType(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_MDIKMCNNCHC_OFFSET))(this);
	}

	::System::String* IOPOLPMBCII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_IOPOLPMBCII_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* NBDKNGIIMEK(::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* BMDKBPHOOKJ)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_NBDKNGIIMEK_OFFSET))(this, BMDKBPHOOKJ);
	}

	::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* HEKFJMMJIBG()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_HEKFJMMJIBG_OFFSET))(this);
	}

	::System::String* FCPICDDIIBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_FCPICDDIIBF_OFFSET))(this);
	}

	::System::Int32 AMILGOMKCGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_AMILGOMKCGP_OFFSET))(this);
	}

	::System::String* HLHLFGABHHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_HLHLFGABHHB_OFFSET))(this);
	}

	::System::Void LOMPAHHAGOI(::MoleMole::GalGame::ModelConfigTemplateType NJKCLKDKMGK, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::ModelConfigTemplateType, ::System::Int32))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_LOMPAHHAGOI_OFFSET))(this, NJKCLKDKMGK, NPEBDKCKMOI);
	}

	::System::Void KCOAFFMIJCB(::System::String* NEMKIJAJPDC, ::System::String* DKEFKMNFMIP, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* NANHMHJIDID, ::System::String* KGCEBLMAJAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*, ::System::String*))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_KCOAFFMIJCB_OFFSET))(this, NEMKIJAJPDC, DKEFKMNFMIP, NANHMHJIDID, KGCEBLMAJAJ);
	}

	::System::Void EFADEPDPPDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_EFADEPDPPDP_OFFSET))(this);
	}

	::System::Void HGGNAJOHOEJ(::System::String* DKEFKMNFMIP, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* NANHMHJIDID, ::System::String* KGCEBLMAJAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>*, ::System::String*))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_HGGNAJOHOEJ_OFFSET))(this, DKEFKMNFMIP, NANHMHJIDID, KGCEBLMAJAJ);
	}

	::System::Void EFPMEBCBFOH(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_EFPMEBCBFOH_OFFSET))(this, FBOBPCBMJCP);
	}

	::APCFBJHLAHF MMJHFAKBMCM()
	{
		return ((::APCFBJHLAHF(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_MMJHFAKBMCM_OFFSET))(this);
	}

	::System::Boolean NGFOEJGKKOG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_NGFOEJGKKOG_OFFSET))(this);
	}

	::System::Void DNEKEBOHJEN(::System::String* KGCEBLMAJAJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_DNEKEBOHJEN_OFFSET))(this, KGCEBLMAJAJ);
	}

	::System::Boolean BFDGNAEEKMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMNLOGPJBNI_BFDGNAEEKMP_OFFSET))(this);
	}
};
