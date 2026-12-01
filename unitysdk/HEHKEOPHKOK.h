#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

class HHBJGEKJOAM_FHMOEELGHKO;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigRichtapResource; }
namespace MoleMole { class ConfigRichtapSound; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HEHKEOPHKOK_CCNDCLKBHLJ_OFFSET UNITYSDK_OFFSET(0x13BC7690)
#define HEHKEOPHKOK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13BC7470)
#define HEHKEOPHKOK_JPBOABMIBPN_OFFSET UNITYSDK_OFFSET(0x13BC7AC0)
#define HEHKEOPHKOK_PNIPACBKADC_OFFSET UNITYSDK_OFFSET(0x13BC7590)
#define HEHKEOPHKOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC73E0)

inline static constexpr unsigned int HEHKEOPHKOK_TypeDefinitionIndex = 85386;

class HEHKEOPHKOK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHKEOPHKOK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHKEOPHKOK_CREATEOP_OFFSET))(this);
	}

	static ::HHBJGEKJOAM_FHMOEELGHKO* PNIPACBKADC(::MoleMole::ConfigRichtapSound* HBJOMBHDEDL, ::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapResource*>* PIDKEIMLAMO)
	{
		return ((::HHBJGEKJOAM_FHMOEELGHKO*(*)(::MoleMole::ConfigRichtapSound*, ::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapResource*>*))((::PBYTE)hIl2Cpp + HEHKEOPHKOK_PNIPACBKADC_OFFSET))(HBJOMBHDEDL, PIDKEIMLAMO);
	}

	static ::System::Int32 CCNDCLKBHLJ(::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapResource*>* PIDKEIMLAMO, ::System::Int32 BFDIHCGNIMG, ::System::Collections::Generic::List_1<::Foundation::AssetPath>* IEJGLAOKMFI, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* NPEHJLFMMBO)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapResource*>*, ::System::Int32, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*))((::PBYTE)hIl2Cpp + HEHKEOPHKOK_CCNDCLKBHLJ_OFFSET))(PIDKEIMLAMO, BFDIHCGNIMG, IEJGLAOKMFI, NPEHJLFMMBO);
	}

	static ::System::Void JPBOABMIBPN(::System::Collections::Generic::List_1<::Foundation::AssetPath>* OHGPFAEOILI, ::System::Collections::Generic::List_1<::Foundation::AssetPath>* IEJGLAOKMFI)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::Foundation::AssetPath>*, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + HEHKEOPHKOK_JPBOABMIBPN_OFFSET))(OHGPFAEOILI, IEJGLAOKMFI);
	}
};
