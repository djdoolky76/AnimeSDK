#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/GLJJPOEMINC.h"
#include "unitysdk/MMBAKFPOGJE.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataAliveType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class BFBDGGBNINK;
class BGAMGDJHFBK;
class PJGMCPGBHDG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PGMDLKMPJCB_NLKGHFCMLEF_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x841470)
#define PGMDLKMPJCB_NLKGHFCMLEF_DKHLMJEMLJP_OFFSET UNITYSDK_OFFSET(0x8413D0)
#define PGMDLKMPJCB_NLKGHFCMLEF_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x180308D0)
#define PGMDLKMPJCB_NLKGHFCMLEF_GAFDGNEMNGE_OFFSET UNITYSDK_OFFSET(0x8414A0)
#define PGMDLKMPJCB_NLKGHFCMLEF_LFODACECDKD_OFFSET UNITYSDK_OFFSET(0x841460)
#define PGMDLKMPJCB_NLKGHFCMLEF_PHJPPFDHNIB_OFFSET UNITYSDK_OFFSET(0x841340)

inline static constexpr unsigned int PGMDLKMPJCB_NLKGHFCMLEF_TypeDefinitionIndex = 62581;

struct alignas(8) PGMDLKMPJCB_NLKGHFCMLEF
{
	::System::Collections::Generic::List_1<::BFBDGGBNINK*>* EBEEDANBBPB; // 0x10
	::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN; // 0x18
	::System::Byte _padding0[0x4];
	::Foundation::Unreal::FGameplayTagContainer HNFGAHNFFNI; // 0x20
	::MMBAKFPOGJE CIOLDAJGLFG; // 0x90

	/*
	static ::PGMDLKMPJCB_NLKGHFCMLEF FCMCFAJKCED()
	{
		return ((::PGMDLKMPJCB_NLKGHFCMLEF(*)())((::PBYTE)hIl2Cpp + PGMDLKMPJCB_NLKGHFCMLEF_FCMCFAJKCED_OFFSET))();
	}
	*/

	::System::Void PHJPPFDHNIB(::BGAMGDJHFBK* JFGKEOJIDHK)
	{
		return ((::System::Void(*)(::PVOID, ::BGAMGDJHFBK*))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_NLKGHFCMLEF_PHJPPFDHNIB_OFFSET))(this, JFGKEOJIDHK);
	}

	::System::Void DKHLMJEMLJP(::BFBDGGBNINK* JFGKEOJIDHK)
	{
		return ((::System::Void(*)(::PVOID, ::BFBDGGBNINK*))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_NLKGHFCMLEF_DKHLMJEMLJP_OFFSET))(this, JFGKEOJIDHK);
	}

	::System::Void LFODACECDKD(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_NLKGHFCMLEF_LFODACECDKD_OFFSET))(this, GDNBCIDDGGF);
	}

	::MoleMole::HollowChessboard::RenderDataHandle AOMOFJPKLFK(::PJGMCPGBHDG* PJEFMLGAFEI, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PVOID, ::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_NLKGHFCMLEF_AOMOFJPKLFK_OFFSET))(this, PJEFMLGAFEI, NFFGCGIEKIO);
	}

	::System::Void GAFDGNEMNGE(::GLJJPOEMINC GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::GLJJPOEMINC))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_NLKGHFCMLEF_GAFDGNEMNGE_OFFSET))(this, GDNBCIDDGGF);
	}
};
