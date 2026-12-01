#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPBCIBFBABB.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

class FDCAOPIMLCB_IKBLODOEJCP;
class IDCDMGBKGBO;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDCAOPIMLCB_BHFGCGBCAAI_OFFSET UNITYSDK_OFFSET(0x140374E0)
#define FDCAOPIMLCB_BNEKMMGHPAP_1_OFFSET UNITYSDK_OFFSET(0x14036770)
#define FDCAOPIMLCB_BNEKMMGHPAP_OFFSET UNITYSDK_OFFSET(0x14036670)
#define FDCAOPIMLCB_FPIDEDDKJHK_OFFSET UNITYSDK_OFFSET(0x14037170)
#define FDCAOPIMLCB_GADIOMFNMEM_OFFSET UNITYSDK_OFFSET(0x14036E10)
#define FDCAOPIMLCB_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14036550)
#define FDCAOPIMLCB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14037250)
#define FDCAOPIMLCB_NEBJHBEAEPC_OFFSET UNITYSDK_OFFSET(0x14036E50)
#define FDCAOPIMLCB_NOJKAMGKAPC_OFFSET UNITYSDK_OFFSET(0x14036960)
#define FDCAOPIMLCB_OHPNOOADAHN_OFFSET UNITYSDK_OFFSET(0x140375B0)
#define FDCAOPIMLCB_OOKCFLAEPFP_OFFSET UNITYSDK_OFFSET(0x14036B60)
#define FDCAOPIMLCB_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x140365D0)
#define FDCAOPIMLCB__CTOR_OFFSET UNITYSDK_OFFSET(0x140363B0)

inline static constexpr unsigned int FDCAOPIMLCB_TypeDefinitionIndex = 59043;

class FDCAOPIMLCB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IDCDMGBKGBO*>* LCGHJHCNCLG; // 0x10
	::FDCAOPIMLCB_IKBLODOEJCP* MFPICJADBEG; // 0x18
	::System::Collections::Generic::Dictionary_2<::EPBCIBFBABB, ::System::Collections::Generic::List_1<::IDCDMGBKGBO*>*>* AKCAIFNAPJL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::IDCDMGBKGBO*>* PMIOKMJDGMK; // 0x28
	::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK; // 0x30

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB__CTOR_OFFSET))(this, KIMAMACLKIK);
	}

	::System::Collections::Generic::IEnumerator_1<::IDCDMGBKGBO*>* GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::IDCDMGBKGBO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void BNEKMMGHPAP(::System::UInt32 DIDILKJAENM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_BNEKMMGHPAP_OFFSET))(this, DIDILKJAENM);
	}

	::System::Collections::Generic::IEnumerable_1<::IDCDMGBKGBO*>* NOJKAMGKAPC(::EPBCIBFBABB ABPJOIAFCAM)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::IDCDMGBKGBO*>*(*)(::PVOID, ::EPBCIBFBABB))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_NOJKAMGKAPC_OFFSET))(this, ABPJOIAFCAM);
	}

	::IDCDMGBKGBO* OOKCFLAEPFP(::EPBCIBFBABB ABPJOIAFCAM)
	{
		return ((::IDCDMGBKGBO*(*)(::PVOID, ::EPBCIBFBABB))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_OOKCFLAEPFP_OFFSET))(this, ABPJOIAFCAM);
	}

	::System::Collections::Generic::List_1<::IDCDMGBKGBO*>* GADIOMFNMEM()
	{
		return ((::System::Collections::Generic::List_1<::IDCDMGBKGBO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_GADIOMFNMEM_OFFSET))(this);
	}

	::System::Void NEBJHBEAEPC(::IDCDMGBKGBO* PPHNOIHKJKM)
	{
		return ((::System::Void(*)(::PVOID, ::IDCDMGBKGBO*))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_NEBJHBEAEPC_OFFSET))(this, PPHNOIHKJKM);
	}

	::IDCDMGBKGBO* FPIDEDDKJHK(::System::UInt32 KAACIBGDIEF)
	{
		return ((::IDCDMGBKGBO*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_FPIDEDDKJHK_OFFSET))(this, KAACIBGDIEF);
	}

	::System::Void BNEKMMGHPAP_1(::IDCDMGBKGBO* PPHNOIHKJKM)
	{
		return ((::System::Void(*)(::PVOID, ::IDCDMGBKGBO*))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_BNEKMMGHPAP_1_OFFSET))(this, PPHNOIHKJKM);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void BHFGCGBCAAI(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_BHFGCGBCAAI_OFFSET))(this, KIMAMACLKIK);
	}

	::IDCDMGBKGBO* OHPNOOADAHN(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::IDCDMGBKGBO*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_OHPNOOADAHN_OFFSET))(this, CJDHHKACOIJ);
	}
};
