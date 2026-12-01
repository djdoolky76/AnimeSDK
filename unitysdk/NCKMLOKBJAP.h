#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEGEFGIGADD.h"
#include "unitysdk/FMJAMGAFCPG.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"

class BLOANAIJENH;
class PBFKOGMNAEI;
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCKMLOKBJAP_BIMFFFODKKP_OFFSET UNITYSDK_OFFSET(0x16FF5180)
#define NCKMLOKBJAP_FMFGHPMGMFP_OFFSET UNITYSDK_OFFSET(0x16FF4880)
#define NCKMLOKBJAP_GIKHHOKEAHE_OFFSET UNITYSDK_OFFSET(0x16FF4320)
#define NCKMLOKBJAP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16FF55F0)
#define NCKMLOKBJAP_HKHLFBLPBGL_OFFSET UNITYSDK_OFFSET(0x16FF54D0)
#define NCKMLOKBJAP_INKFDMGBGDO_OFFSET UNITYSDK_OFFSET(0x16FF4310)
#define NCKMLOKBJAP_JEHPLEBKMFG_OFFSET UNITYSDK_OFFSET(0x16FF5670)
#define NCKMLOKBJAP_JMMEMCOIAGG_OFFSET UNITYSDK_OFFSET(0x16FF5560)
#define NCKMLOKBJAP_PMHDLDLPHKB_OFFSET UNITYSDK_OFFSET(0x16FF4700)
#define NCKMLOKBJAP__CTOR_OFFSET UNITYSDK_OFFSET(0x16FF5430)

inline static constexpr unsigned int NCKMLOKBJAP_TypeDefinitionIndex = 85278;

class NCKMLOKBJAP : public ::FMJAMGAFCPG
{
public:
	::BLOANAIJENH* COJFEACHJJI; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* PEBHOHABJOI; // 0x18
	::Il2CppArray<::BEGEFGIGADD>* _AKDPNAEJBDH_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKMLOKBJAP__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::BEGEFGIGADD>* INKFDMGBGDO()
	{
		return ((::Il2CppArray<::BEGEFGIGADD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKMLOKBJAP_INKFDMGBGDO_OFFSET))(this);
	}

	::System::Void GIKHHOKEAHE(::Il2CppArray<::PBFKOGMNAEI*>* OKABDFNMAGC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::PBFKOGMNAEI*>*))((::PBYTE)hIl2Cpp + NCKMLOKBJAP_GIKHHOKEAHE_OFFSET))(this, OKABDFNMAGC);
	}

	::System::Void BIMFFFODKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKMLOKBJAP_BIMFFFODKKP_OFFSET))(this);
	}

	::System::Void HKHLFBLPBGL(::Il2CppArray<::PBFKOGMNAEI*>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::PBFKOGMNAEI*>*))((::PBYTE)hIl2Cpp + NCKMLOKBJAP_HKHLFBLPBGL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JMMEMCOIAGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKMLOKBJAP_JMMEMCOIAGG_OFFSET))(this);
	}

	::System::Void PMHDLDLPHKB(::System::Collections::Generic::List_1<::System::Int32>* HDEFBCNLLDJ, ::Foundation::Unreal::FGameplayTagContainer& LPPPKIEAACI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + NCKMLOKBJAP_PMHDLDLPHKB_OFFSET))(this, HDEFBCNLLDJ, LPPPKIEAACI);
	}

	::System::Void FMFGHPMGMFP(::System::Collections::Generic::List_1<::System::Int32>* CDEMNACKFOI, ::Foundation::Unreal::FGameplayTagContainer LPPPKIEAACI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + NCKMLOKBJAP_FMFGHPMGMFP_OFFSET))(this, CDEMNACKFOI, LPPPKIEAACI);
	}

	static ::NCKMLOKBJAP* GNKOMIEMKDG()
	{
		return ((::NCKMLOKBJAP*(*)())((::PBYTE)hIl2Cpp + NCKMLOKBJAP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void JEHPLEBKMFG(::System::EventArgs* MIEGNJFBCIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NCKMLOKBJAP_JEHPLEBKMFG_OFFSET))(this, MIEGNJFBCIO);
	}
};
