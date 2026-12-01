#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/JKDCMHKPAHC.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKEHAOIECHE_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18143080)
#define KKEHAOIECHE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18142F60)
#define KKEHAOIECHE_GDDNHOCOEIE_OFFSET UNITYSDK_OFFSET(0x181431E0)
#define KKEHAOIECHE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18142FF0)
#define KKEHAOIECHE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18142E00)
#define KKEHAOIECHE_PBLHBEHDLKA_OFFSET UNITYSDK_OFFSET(0x18142ED0)
#define KKEHAOIECHE_PDCIHGGIPHH_OFFSET UNITYSDK_OFFSET(0x18142EC0)
#define KKEHAOIECHE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18143120)
#define KKEHAOIECHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x18142EE0)
#define KKEHAOIECHE__CTOR_OFFSET UNITYSDK_OFFSET(0x18142F50)

inline static constexpr unsigned int KKEHAOIECHE_TypeDefinitionIndex = 78162;

class KKEHAOIECHE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x88; // 0x0
	::System::Collections::Generic::List_1<::JKDCMHKPAHC>* _AFDGEANOMLD_k__BackingField; // 0x20
	::System::String* EJEGKLOKJGA; // 0x28
	::System::Boolean HONBPKIMLMD; // 0x30
	::System::Boolean KGALAHHFEAD; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 CAPEEHMBDDJ; // 0x34
	::MoleMole::Config::DamageElementType DGKBFIAMLLB; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKEHAOIECHE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEHAOIECHE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEHAOIECHE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JKDCMHKPAHC>* PDCIHGGIPHH()
	{
		return ((::System::Collections::Generic::List_1<::JKDCMHKPAHC>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEHAOIECHE_PDCIHGGIPHH_OFFSET))(this);
	}

	::System::Void PBLHBEHDLKA(::System::Collections::Generic::List_1<::JKDCMHKPAHC>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JKDCMHKPAHC>*))((::PBYTE)hIl2Cpp + KKEHAOIECHE_PBLHBEHDLKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEHAOIECHE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEHAOIECHE_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKEHAOIECHE_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Int32 CAPEEHMBDDJ, ::System::String* EJEGKLOKJGA, ::System::Boolean HONBPKIMLMD, ::MoleMole::Config::DamageElementType IDDMLKLAMLA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::String*, ::System::Boolean, ::MoleMole::Config::DamageElementType))((::PBYTE)hIl2Cpp + KKEHAOIECHE_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, CAPEEHMBDDJ, EJEGKLOKJGA, HONBPKIMLMD, IDDMLKLAMLA);
	}

	::System::Void GDDNHOCOEIE(::System::Collections::Generic::List_1<::JKDCMHKPAHC>* GMCICNBNDDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JKDCMHKPAHC>*))((::PBYTE)hIl2Cpp + KKEHAOIECHE_GDDNHOCOEIE_OFFSET))(this, GMCICNBNDDE);
	}
};
