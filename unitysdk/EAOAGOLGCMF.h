#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace MoleMole::Config { class ConfigGlobalSoundActionIndex; }
namespace MoleMole::Config { class ConfigSoundActionGeneral; }
namespace MoleMole::Config { class ISoundActionTriggerCondition; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EAOAGOLGCMF_BMEGIHANKBP_OFFSET UNITYSDK_OFFSET(0x1C574AB0)
#define EAOAGOLGCMF_CKJDDHFKMKP_OFFSET UNITYSDK_OFFSET(0x1C574DD0)
#define EAOAGOLGCMF_CREATEINDEXOP_OFFSET UNITYSDK_OFFSET(0x1C5747F0)
#define EAOAGOLGCMF_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x1C5748D0)
#define EAOAGOLGCMF_HOIMHBAHBDE_OFFSET UNITYSDK_OFFSET(0x1C574AD0)
#define EAOAGOLGCMF_KPJMBJJPNEH_OFFSET UNITYSDK_OFFSET(0x1C5749F0)
#define EAOAGOLGCMF_MIEKEDMBKJF_OFFSET UNITYSDK_OFFSET(0x1C574C80)
#define EAOAGOLGCMF_NDMAKNJAAIL_OFFSET UNITYSDK_OFFSET(0x1C574AC0)
#define EAOAGOLGCMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5745D0)

inline static constexpr unsigned int EAOAGOLGCMF_TypeDefinitionIndex = 68694;

class EAOAGOLGCMF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ISoundActionTriggerCondition*>* PODCFIOIEOA; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigSoundActionGeneral*>* KILCILKHBLL; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::AssetPath>* LKNAFJHFDLC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAGOLGCMF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateIndexOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_CREATEINDEXOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	::System::Collections::Generic::List_1<::System::String*>* KPJMBJJPNEH()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_KPJMBJJPNEH_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ISoundActionTriggerCondition*>* BMEGIHANKBP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ISoundActionTriggerCondition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_BMEGIHANKBP_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigSoundActionGeneral*>* NDMAKNJAAIL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigSoundActionGeneral*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_NDMAKNJAAIL_OFFSET))(this);
	}

	::System::Void HOIMHBAHBDE(::MoleMole::Config::ConfigGlobalSoundActionIndex* BKJDGFIJIIB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGlobalSoundActionIndex*))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_HOIMHBAHBDE_OFFSET))(this, BKJDGFIJIIB);
	}

	::System::Boolean MIEKEDMBKJF(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_MIEKEDMBKJF_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Boolean CKJDDHFKMKP(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigSoundActionGeneral*& EEGJLNBJNBI, ::MoleMole::Config::ISoundActionTriggerCondition*& CDAAIFNAIMO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigSoundActionGeneral*&, ::MoleMole::Config::ISoundActionTriggerCondition*&))((::PBYTE)hIl2Cpp + EAOAGOLGCMF_CKJDDHFKMKP_OFFSET))(this, GJAIDBBKNBF, EEGJLNBJNBI, CDAAIFNAIMO);
	}
};
