#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJPLAPJFOHK.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMPFLKNALGA_BEDCGPFGGON_OFFSET UNITYSDK_OFFSET(0x1747B920)
#define BMPFLKNALGA_CLICCHDEDMC_OFFSET UNITYSDK_OFFSET(0x1747B910)
#define BMPFLKNALGA_DDOMHCGOLIN_OFFSET UNITYSDK_OFFSET(0x1747B950)
#define BMPFLKNALGA_FPFPDBIIHMG_OFFSET UNITYSDK_OFFSET(0x1747B9F0)
#define BMPFLKNALGA_IKFKIAAKNEA_OFFSET UNITYSDK_OFFSET(0x1747B930)
#define BMPFLKNALGA_JEEJPGPJJKN_OFFSET UNITYSDK_OFFSET(0x1747B940)
#define BMPFLKNALGA_PABIHHHOFOD_OFFSET UNITYSDK_OFFSET(0x1747B640)
#define BMPFLKNALGA_PMPKBAPBAPK_OFFSET UNITYSDK_OFFSET(0x1747B960)
#define BMPFLKNALGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1747B600)

inline static constexpr unsigned int BMPFLKNALGA_TypeDefinitionIndex = 61412;

class BMPFLKNALGA : public ::EJPLAPJFOHK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* _EBAIKAPCHPB_k__BackingField; // 0x20
	::FMKFFJODGPN EDLHIBBHHIK; // 0x28
	::System::Int32 _BANOAHLDEOG_k__BackingField; // 0x2C
	::System::Int32 _MKCPFEOPFBJ_k__BackingField; // 0x30

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BMPFLKNALGA__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void PABIHHHOFOD(::EJPLAPJFOHK* DPONFKFHMHB)
	{
		return ((::System::Void(*)(::PVOID, ::EJPLAPJFOHK*))((::PBYTE)hIl2Cpp + BMPFLKNALGA_PABIHHHOFOD_OFFSET))(this, DPONFKFHMHB);
	}

	::System::Void CLICCHDEDMC(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BMPFLKNALGA_CLICCHDEDMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BEDCGPFGGON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPFLKNALGA_BEDCGPFGGON_OFFSET))(this);
	}

	::System::Void IKFKIAAKNEA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMPFLKNALGA_IKFKIAAKNEA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JEEJPGPJJKN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMPFLKNALGA_JEEJPGPJJKN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DDOMHCGOLIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPFLKNALGA_DDOMHCGOLIN_OFFSET))(this);
	}

	::System::Void PMPKBAPBAPK(::EJPLAPJFOHK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EJPLAPJFOHK*))((::PBYTE)hIl2Cpp + BMPFLKNALGA_PMPKBAPBAPK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* FPFPDBIIHMG()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPFLKNALGA_FPFPDBIIHMG_OFFSET))(this);
	}
};
