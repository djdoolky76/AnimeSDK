#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPGKEOJMKEP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x116CED00)
#define OPGKEOJMKEP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x116CE8C0)
#define OPGKEOJMKEP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x116CEC70)
#define OPGKEOJMKEP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x116CE730)
#define OPGKEOJMKEP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x116CE950)
#define OPGKEOJMKEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x116CE840)
#define OPGKEOJMKEP__CTOR_OFFSET UNITYSDK_OFFSET(0x116CE8B0)

inline static constexpr unsigned int OPGKEOJMKEP_TypeDefinitionIndex = 47613;

class OPGKEOJMKEP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xD0; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* HEJLPAIICKD; // 0x20
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x28
	::System::String* KBKBOKNIENN; // 0x30
	::MoleMole::Config::ConfigPosRot* BJFHKGEMDOG; // 0x38
	::MoleMole::Config::ConfigPosRot* JCFHACNEHAG; // 0x40
	::System::String* BGMJBPILAPC; // 0x48
	::System::Boolean LCAHOPNEBOD; // 0x50
	::System::Byte _padding0[0x3];
	::System::Int32 FILEKAJGMOE; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPGKEOJMKEP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGKEOJMKEP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGKEOJMKEP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGKEOJMKEP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* GDNBCIDDGGF, ::System::String* IPLEBKKJAPO, ::System::Boolean CNNIFNNCJAC, ::System::Int32 OCIJEBKGNHH, ::MoleMole::Config::ConfigPosRot* PGAFGNKKBCM, ::MoleMole::Config::ConfigPosRot* AGNBNKMDCPE, ::MoleMole::Config::ConfigPosRot* EKEDGGIFOII, ::System::Collections::Generic::List_1<::System::String*>* CENKPNKIFHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::MoleMole::Config::ConfigPosRot*, ::MoleMole::Config::ConfigPosRot*, ::MoleMole::Config::ConfigPosRot*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + OPGKEOJMKEP_PJPMNEMEHCJ_OFFSET))(this, GDNBCIDDGGF, IPLEBKKJAPO, CNNIFNNCJAC, OCIJEBKGNHH, PGAFGNKKBCM, AGNBNKMDCPE, EKEDGGIFOII, CENKPNKIFHL);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGKEOJMKEP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGKEOJMKEP_DDIGBPNLHBD_OFFSET))(this);
	}
};
