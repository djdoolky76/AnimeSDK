#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/JKDCMHKPAHC.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PKPBOALJKHM_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x153B2360)
#define PKPBOALJKHM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x153B1FA0)
#define PKPBOALJKHM_GDDNHOCOEIE_1_OFFSET UNITYSDK_OFFSET(0x153B2290)
#define PKPBOALJKHM_GDDNHOCOEIE_OFFSET UNITYSDK_OFFSET(0x153B2030)
#define PKPBOALJKHM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x153B2200)
#define PKPBOALJKHM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x153B1E40)
#define PKPBOALJKHM_PBLHBEHDLKA_OFFSET UNITYSDK_OFFSET(0x153B1F10)
#define PKPBOALJKHM_PDCIHGGIPHH_OFFSET UNITYSDK_OFFSET(0x153B1F00)
#define PKPBOALJKHM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x153B2140)
#define PKPBOALJKHM__CCTOR_OFFSET UNITYSDK_OFFSET(0x153B1F20)
#define PKPBOALJKHM__CTOR_OFFSET UNITYSDK_OFFSET(0x153B1F90)

inline static constexpr unsigned int PKPBOALJKHM_TypeDefinitionIndex = 62629;

class PKPBOALJKHM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x87; // 0x0
	::System::String* EJEGKLOKJGA; // 0x20
	::System::Collections::Generic::List_1<::JKDCMHKPAHC>* _AFDGEANOMLD_k__BackingField; // 0x28
	::System::Int32 CAPEEHMBDDJ; // 0x30
	::MoleMole::Config::DamageElementType DGKBFIAMLLB; // 0x34
	::System::Boolean HONBPKIMLMD; // 0x38
	::System::Boolean KGALAHHFEAD; // 0x39

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKPBOALJKHM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBOALJKHM__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBOALJKHM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JKDCMHKPAHC>* PDCIHGGIPHH()
	{
		return ((::System::Collections::Generic::List_1<::JKDCMHKPAHC>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBOALJKHM_PDCIHGGIPHH_OFFSET))(this);
	}

	::System::Void PBLHBEHDLKA(::System::Collections::Generic::List_1<::JKDCMHKPAHC>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JKDCMHKPAHC>*))((::PBYTE)hIl2Cpp + PKPBOALJKHM_PBLHBEHDLKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBOALJKHM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void GDDNHOCOEIE(::System::Collections::Generic::List_1<::JKDCMHKPAHC>* GMCICNBNDDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JKDCMHKPAHC>*))((::PBYTE)hIl2Cpp + PKPBOALJKHM_GDDNHOCOEIE_OFFSET))(this, GMCICNBNDDE);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Int32 CAPEEHMBDDJ, ::System::String* EJEGKLOKJGA, ::System::Boolean HONBPKIMLMD, ::MoleMole::Config::DamageElementType IDDMLKLAMLA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::String*, ::System::Boolean, ::MoleMole::Config::DamageElementType))((::PBYTE)hIl2Cpp + PKPBOALJKHM_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, CAPEEHMBDDJ, EJEGKLOKJGA, HONBPKIMLMD, IDDMLKLAMLA);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBOALJKHM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void GDDNHOCOEIE_1(::JKDCMHKPAHC KOMPJNPIAOO)
	{
		return ((::System::Void(*)(::PVOID, ::JKDCMHKPAHC))((::PBYTE)hIl2Cpp + PKPBOALJKHM_GDDNHOCOEIE_1_OFFSET))(this, KOMPJNPIAOO);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBOALJKHM_DDIGBPNLHBD_OFFSET))(this);
	}
};
