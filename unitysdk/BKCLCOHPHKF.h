#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/RelayAttackType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BKCLCOHPHKF_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x13775D20)
#define BKCLCOHPHKF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13775C90)
#define BKCLCOHPHKF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13776070)
#define BKCLCOHPHKF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13775B30)
#define BKCLCOHPHKF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13775DC0)
#define BKCLCOHPHKF__CCTOR_OFFSET UNITYSDK_OFFSET(0x13775C10)
#define BKCLCOHPHKF__CTOR_OFFSET UNITYSDK_OFFSET(0x13775C80)

inline static constexpr unsigned int BKCLCOHPHKF_TypeDefinitionIndex = 47945;

class BKCLCOHPHKF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD8; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* KKPMCPJDDGE; // 0x20
	::MoleMole::Config::RelayAttackType CKPGJOAEHPI; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKCLCOHPHKF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCLCOHPHKF__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCLCOHPHKF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCLCOHPHKF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCLCOHPHKF_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::RelayAttackType IGAOCEPMEIE, ::System::Collections::Generic::HashSet_1<::System::String*>* KOLNDFHMNEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::RelayAttackType, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + BKCLCOHPHKF_PJPMNEMEHCJ_OFFSET))(this, IGAOCEPMEIE, KOLNDFHMNEJ);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCLCOHPHKF_KNGGFBIANFE_OFFSET))(this);
	}
};
